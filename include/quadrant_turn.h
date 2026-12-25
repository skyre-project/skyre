// quadrant_turn.h -- comparing turns in the plane without working out an angle: by quadrant first and by the sine within it.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once

namespace turn {

struct Point {
    float x, y;
};

struct Turn {  // how far one direction is turned from another, 0 to 360 degrees
    float sine;
    float cosine;

    __forceinline Turn(const Point& from, const Point& to) : sine(from.x * to.y - from.y * to.x), cosine(from.x * to.x + from.y * to.y) {}

    __forceinline int Quadrant() const {
        const int half = sine >= 0.0f ? 0 : 3;
        return cosine >= 0.0f ? half : half ^ 1;
    }
};

__forceinline bool IsLarger(const Turn& a, const Turn& b) {
    const int quadrant = a.Quadrant();
    const int otherQuadrant = b.Quadrant();
    if (quadrant != otherQuadrant)
        return quadrant > otherQuadrant;
    // the sine grows in the first and the last quadrant and falls in the two between
    return quadrant == 0 || quadrant == 3 ? a.sine > b.sine : a.sine < b.sine;
}

}  // namespace turn
