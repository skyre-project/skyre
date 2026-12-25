// name: hkaSplineCompressedAnimation::endianSwapVector  // src: GUESS (confidence: medium) (swaps the byte order of a vector track: knots, then the curve, then aligns to 4; handleEndian calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c50610: guarded call pair on a1, then align *a3 up to 4 bytes.
extern "C" unsigned int hkaSplineCompressedAnimation_handleEndianKnots(unsigned char a1, unsigned long long* a3);  // 140c506d0
extern "C" void hkaSplineCompressedAnimation_endianSwapCurve(unsigned char a1, unsigned int a2, unsigned int a3, unsigned long long* a4);  // 140c50720

extern "C" void sub_140c50610(unsigned char a1, unsigned int a2, unsigned long long* a3) {
    if (a1) {
        unsigned char splineCompressedAnimation = a1;
        unsigned int v6 = hkaSplineCompressedAnimation_handleEndianKnots(a1, a3);
        hkaSplineCompressedAnimation_endianSwapCurve(splineCompressedAnimation, v6, a2, a3);
        *a3 = (*a3 + 3) & ~3ULL;
    }
}
