// name: MovementTangents::IsWithin  // src: GUESS (confidence: low) (compares the turn to a direction with the turn between the two stored directions, by quadrant and then by sine)
// Whether a direction lies inside the angle between the two stored directions, seen from the leading one.
namespace {
struct Direction {
    float x, y;
};
struct Struct_1411fd3e0_angle {  // src: SHAPE
    Direction directions[2];            // 00
    unsigned leading;                   // 10  which of the two the angle begins at  src: GUESS (medium)
};

struct Turn {  // how far one direction is turned from another, 0 to 360 degrees
    float sine;
    float cosine;

    __forceinline Turn(const Direction& from, const Direction& to)
        : sine(from.x * to.y - from.y * to.x), cosine(from.x * to.x + from.y * to.y) {}
    __forceinline int Quadrant() const {
        const int half = sine >= 0.0f ? 0 : 3;
        return cosine >= 0.0f ? half : half ^ 1;
    }
};
}

extern "C" bool sub_1411fd3e0(const Struct_1411fd3e0_angle* self, const Direction* direction) {
    const Direction& begin = self->directions[self->leading ? 1 : 0];
    const Direction& end = self->directions[self->leading ? 0 : 1];
    const Turn toDirection(begin, *direction);
    const Turn toEnd(begin, end);
    const int quadrant = toDirection.Quadrant();
    const int endQuadrant = toEnd.Quadrant();
    if (quadrant != endQuadrant)
        return quadrant < endQuadrant;
    // in the same quadrant the sine decides; it grows in the first and the last one and falls in the two between
    if (quadrant == 0 || quadrant == 3)
        return !(toDirection.sine > toEnd.sine);
    return toDirection.sine >= toEnd.sine;
}
