#pragma once

#include "Playfield.hpp"
#include "Tetromino.hpp"
#include "raylib.h"
#include "./UI/Button.hpp"

#include <array>
#include <functional>
#include <string>

class TetrisView {
public:
    using Callback = std::function<void()>;
    void setOnQuit(Callback callback);
    void setOnMoveLeft(Callback callback);
    void setOnMoveRight(Callback callback);
    void setOnRotate(Callback callback);
    void setOnDrop(Callback callback);
    void setOnReset(Callback callback);

    float getDeltaTime() { return GetFrameTime(); }
    TetrisView();
    ~TetrisView();
    void render(const Playfield& playfield, const Piece& activePiece, const Piece& nextPiece, const uint32_t score, const bool isGameOver);
    void handleInput();
private:
    Callback onQuit;
    Callback onMoveLeft;
    Callback onMoveRight;
    Callback onRotate;
    Callback onDrop;
    Callback onReset;

    int width;
    int height;
    std::string title;

    Button button;
};

const std::array<Color, 8>  ColorLUT{
    BLACK,
    SKYBLUE,
    DARKBLUE,
    ORANGE,
    YELLOW,
    GREEN,
    MAGENTA,
    RED,
};