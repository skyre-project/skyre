// name: hkaSplineCompressedAnimation::endianSwapRotation  // src: GUESS (confidence: medium) (swaps the byte order of a rotation track: knots, then the curve, then aligns to 4; handleEndian calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c50670: if low byte of a1 is nonzero, call helpers then align *a3 up to 4 bytes.
extern "C" unsigned int hkaSplineCompressedAnimation_handleEndianKnots(unsigned char mask, unsigned long long* cursor);  // 140c506d0
extern "C" void SwapRotationTrackBytes(unsigned char mask, unsigned int lastPoint, unsigned int has16Bits, unsigned long long* data);  // 140c50820

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c50670(unsigned char mask /* src: GUESS (low) */, unsigned int quantization /* src: GUESS (low) */, unsigned long long* curveCursor /* src: GUESS (medium) */) {
    if (mask) {
        unsigned char splineCompressedAnimation = mask;
        unsigned int lastPoint = hkaSplineCompressedAnimation_handleEndianKnots(mask, curveCursor);
        SwapRotationTrackBytes(splineCompressedAnimation, lastPoint, quantization, curveCursor);
        *curveCursor = (*curveCursor + 3) & ~3ULL;
    }
}
