// name: CompareDirectionsPseudoAngle  // src: GUESS (confidence: low) (orders two 2D directions by quadrant then y; no caller names to confirm)
// sub_14123df60: "a before b" for two 2D directions ordered by pseudo-angle: quadrant (y >= 0: x >= 0 -> 0, x < 0 -> 1;
// y < 0: x < 0 -> 2, x >= 0 -> 3), then by y (rising in quadrants 0 / 3, falling in 1 / 2). From draft fk04, checked
// against retail (comiss + cmovb / cmovae: an unordered compare counts as "below").
extern "C" bool sub_14123df60(const float* dirA /* src: GUESS (medium) */, const float* dirB /* src: GUESS (medium) */) {
    float yA = dirA[1];  // src: GUESS (medium)
    float yB = dirB[1];  // src: GUESS (medium)
    int quadA = !(yA >= 0.0f) ? 3 : 0;  // src: GUESS (medium)
    if (!(dirA[0] >= 0.0f))
        quadA ^= 1;
    int quadB = !(yB >= 0.0f) ? 3 : 0;  // src: GUESS (medium)
    if (!(dirB[0] >= 0.0f))
        quadB ^= 1;
    if (quadA < quadB)
        return true;
    if (quadA != quadB)
        return false;
    if ((quadA == 0 || quadA == 3) && yA < yB)
        return true;
    if ((unsigned)(quadA - 1) <= 1 && yA > yB)
        return true;
    return false;
}
