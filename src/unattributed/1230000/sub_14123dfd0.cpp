// name: IsPseudoAngleAfter  // src: GUESS (confidence: medium) (orders two 2D directions by quadrant, then y; returns "dir1 after dir2")
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14123dfd0: "a after b" for two 2D directions ordered by pseudo-angle (the mirror of sub_14123df60): quadrant
// first, then y (falling in quadrants 0 / 3, rising in 1 / 2). From draft fk04, checked against retail.
extern "C" bool sub_14123dfd0(const float* dir1 /* src: GUESS (high) */, const float* dir2 /* src: GUESS (high) */) {
    float firstY = dir1[1];  // src: GUESS (medium)
    float secondY = dir2[1];  // src: GUESS (medium)
    int quadrant1 = !(firstY >= 0.0f) ? 3 : 0;  // src: GUESS (medium)
    if (!(dir1[0] >= 0.0f))
        quadrant1 ^= 1;
    int quadrant2 = !(secondY >= 0.0f) ? 3 : 0;  // src: GUESS (medium)
    if (!(dir2[0] >= 0.0f))
        quadrant2 ^= 1;
    if (quadrant1 > quadrant2)
        return true;
    if (quadrant1 != quadrant2)
        return false;
    // same quadrant: 0 and 3 order by descending y, 1 and 2 by ascending y
    if ((quadrant1 == 0 || quadrant1 == 3) && firstY > secondY)
        return true;
    if ((unsigned)(quadrant1 - 1) <= 1 && firstY < secondY)
        return true;
    return false;
}
