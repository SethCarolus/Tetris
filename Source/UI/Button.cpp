#include "Button.hpp"


Button::Button(const int x, const int y, const int width, const int height, const int fontSize, const Color background, const Color foreground, const std::string caption)
    :x{x}, y{y}, width{width}, height{height}, fontSize{fontSize}, background{background}, foreground{foreground}, caption{std::move(caption)} {

}

void Button::setOnClick(const std::function<void()>& onClick) {
    this->onClick = onClick;
}

void Button::draw() const {
  const Vector2 mousePos {GetMousePosition()};
  Color background {this->background};
  if (CheckCollisionPointRec(mousePos, getRect())) {
    background = ColorBrightness(this->background, 0.1);
  }

  DrawRectangle(x, y, width, height, background);
  DrawRectangleLinesEx(getRect(), true, foreground);
  int width {MeasureText(caption.c_str(), fontSize)};
  DrawText(caption.c_str(), x + (this->width - width ) / 2, y + (height - fontSize) / 2, fontSize, foreground);
}

void Button::handleClick() const {
  const Vector2 mousePos {GetMousePosition()};
  if (!CheckCollisionPointRec(mousePos, getRect()) || !IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {
    return;
  }
  onClick();
}


Rectangle Button::getRect() const {
    return {static_cast<float>(x), static_cast<float>(y), static_cast<float>(width), static_cast<float>(height)};
}