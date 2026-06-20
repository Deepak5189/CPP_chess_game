FROM ubuntu:22.04

# Install dependencies
RUN apt-get update && apt-get install -y \
    build-essential \
    g++ \
    libsfml-dev \
    libx11-dev \
    libglu1-mesa-dev \
    && rm -rf /var/lib/apt/lists/*

# Set working directory
WORKDIR /app

# Copy source code
COPY . /app/

# Build the project
RUN cd /app && make clean && make

# Set up X11 forwarding
ENV DISPLAY=:0

# Run the chess game
CMD ["./bin/main"]
