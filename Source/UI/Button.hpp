#pragma once

#include <string>
#include <functional>

#include "raylib.h"

class Button {
public:
    Button(const int x, const int y, const int width, const int height, const int fontSize, const Color background, const Color foreground, const std::string caption);
    void setOnClick(const std::function<void()>& onClick);
    void draw() const;
    void handleClick() const;
private:
    int x;
    int y;
    int width;
    int height;

    Rectangle getRect() const;
    int fontSize;
    Color background;
    Color foreground;

    std::string caption;
    std::function<void()> onClick;
};