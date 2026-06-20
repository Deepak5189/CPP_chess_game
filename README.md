# Chess-Game

A C++ implementation of a Player vs Player Chess Game with graphics using SFML (Simple and Fast Multimedia Library).

![Sample Image](a.png)

## Class Design

![Sample Image2](b.png)

---

## Quick Start with Docker (Recommended)

Docker is the easiest way to run this game without worrying about dependencies.

### Prerequisites
- Docker installed on your system

### Build and Run

1. **Build the Docker image:**
   ```bash
   docker build -t chess-game .
   ```

2. **Run with graphics display (Linux/WSLg):**
   ```bash
   docker run --rm \
     -e DISPLAY=$DISPLAY \
     -v /tmp/.X11-unix:/tmp/.X11-unix \
     -v ~/.Xauthority:/root/.Xauthority:ro \
     chess-game
   ```

3. **Or test the build without display:**
   ```bash
   docker run --rm chess-game echo "Build successful!"
   ```

---

## Setup and Run Locally

### Prerequisites

Install SFML and build tools:

**Ubuntu/Debian:**
```bash
sudo apt-get update
sudo apt-get install -y libsfml-dev build-essential g++ make
```

**macOS:**
```bash
brew install sfml
```

### Building the Project

From the project root directory:

```bash
make clean
make
```

The binary will be created at `bin/main`.

### Running the Game

```bash
./bin/main
```

The chess board will open in a GUI window. Click to select pieces and move them across the board.

---

## Manual Compilation (Without Make)

If you don't have `make` installed:

```bash
cd src
g++ -std=c++17 -c Bishop.cpp Game.cpp King.cpp Knight.cpp Pawn.cpp Pieces.cpp Queen.cpp Rook.cpp Square.cpp main.cpp
g++ *.o -o chess -lsfml-graphics -lsfml-window -lsfml-system
./chess
```

---

## How to Play

1. **Select a Piece:** Click on any of your pieces (white starts at the bottom)
2. **View Possible Moves:** Possible moves will be highlighted on the board
3. **Move the Piece:** Click on a highlighted square to move the piece
4. **Alternate Turns:** Players take turns moving their pieces
5. **Restart:** Click the "Start Again" button in the top-right corner to restart the game

---

## Project Structure

```
Chess-Game/
├── src/
│   ├── main.cpp          # Entry point
│   ├── Game.cpp/h        # Game logic and rendering
│   ├── Pieces.cpp/h      # Base piece class
│   ├── Bishop.cpp/h      # Bishop piece
│   ├── King.cpp/h        # King piece
│   ├── Knight.cpp/h      # Knight piece
│   ├── Pawn.cpp/h        # Pawn piece
│   ├── Queen.cpp/h       # Queen piece
│   ├── Rook.cpp/h        # Rook piece
│   ├── Square.cpp/h      # Board square
│   └── Textures/         # Game assets (images, fonts)
├── bin/                  # Compiled binaries
├── Makefile              # Build configuration
├── Dockerfile            # Docker configuration
└── README.md             # This file
```

---

## Troubleshooting

### Issue: "Segmentation fault" when running locally in WSL

**Solution:** Use Docker instead (see Quick Start section above)

### Issue: "Failed to load image" or "Failed to load font"

**Solution:** Make sure you're running from the project root directory (`Chess-Game/`), not from the `src/` folder.

### Issue: "libsfml-dev not found"

**Solution:** Install SFML development libraries:
```bash
sudo apt-get install libsfml-dev
```

### Issue: Graphics window doesn't appear

**Solution:** 
- Make sure you have X11/Wayland display server running
- On WSL, use Docker with X11 forwarding (see Quick Start)
- On native Linux, ensure DISPLAY environment variable is set: `echo $DISPLAY`

---

## Dependencies

- C++17 or later
- SFML 2.5+ (Simple and Fast Multimedia Library)
- GCC/G++ compiler
- Make (optional, for building)



