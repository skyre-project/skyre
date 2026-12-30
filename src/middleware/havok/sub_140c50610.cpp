// name: hkaSplineCompressedAnimation::endianSwapVector  // src: GUESS (confidence: medium) (swaps the byte order of a vector track: knots, then the curve, then aligns to 4; handleEndian calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c50610: guarded call pair on a1, then align *a3 up to 4 bytes.
extern "C" unsigned int hkaSplineCompressedAnimation_handleEndianKnots(unsigned char mask, unsigned long long* cursor);  // 140c506d0
extern "C" void hkaSplineCompressedAnimation_endianSwapCurve(unsigned char mask, unsigned int lastPoint, unsigned int has16Bits, unsigned long long* data);  // 140c50720

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c50610(unsigned char mask /* src: GUESS (low) */, unsigned int quantization /* src: GUESS (low) */, unsigned long long* curveCursor /* src: GUESS (medium) */) {
    if (mask) {
        unsigned char splineCompressedAnimation = mask;
        unsigned int lastPoint = hkaSplineCompressedAnimation_handleEndianKnots(mask, curveCursor);
        hkaSplineCompressedAnimation_endianSwapCurve(splineCompressedAnimation, lastPoint, quantization, curveCursor);
        *curveCursor = (*curveCursor + 3) & ~3ULL;
    }
}
