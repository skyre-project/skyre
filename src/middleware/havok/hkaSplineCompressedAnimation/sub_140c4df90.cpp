// name: hkaSplineCompressedAnimation::readKnots  // src: GUESS (confidence: medium) (reads the count and degree of a spline, finds the knot span of a time byte, gives the 2p knots around it in seconds and moves the read position past the knots)
// Reads the knot vector of a compressed spline: one byte per knot, in frames. Returns the span that the time falls into and
// fills `knots` with the 2 * degree knots around it, scaled to seconds.

// The span i with knots[i] <= time < knots[i + 1]; times outside the curve belong to the first or last span.
static __forceinline int FindSpan(int lastControlPoint, int degree, unsigned char time, const unsigned char* knots) {
    if (time >= knots[lastControlPoint + 1])
        return lastControlPoint;
    if (time <= knots[0])
        return degree;
    int low = degree;
    int high = lastControlPoint + 1;
    int middle = (low + high) / 2;
    while (time < knots[middle] || time >= knots[middle + 1]) {
        if (time < knots[middle])
            high = middle;
        else
            low = middle;
        middle = (low + high) / 2;
    }
    return middle;
}

extern "C" int sub_140c4df90(const unsigned char** position, int* lastControlPoint, int* degree, unsigned char time, float frameDuration, float* knots) {
    const int n = *(const unsigned short*)*position;
    *position += sizeof(unsigned short);
    const int p = **position;
    *position += 1;

    const unsigned char* packedKnots = *position;
    const int span = FindSpan(n, p, time, packedKnots);
    for (int i = 0; i < 2 * p; ++i)
        knots[i] = (float)packedKnots[span - p + 1 + i] * frameDuration;

    *position = packedKnots + (n + p + 2);
    *lastControlPoint = n;
    *degree = p;
    return span;
}
