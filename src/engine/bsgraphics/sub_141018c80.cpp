// name: CopyFloat3ToFloat4Stride  // src: GUESS (confidence: medium) (copies three float lanes with 12-byte source and 16-byte destination strides via a generic strided c)
extern "C" void CopyStridedFloats(unsigned int* dst, unsigned int s2, const unsigned int* src, unsigned int s4, unsigned int count, const unsigned short* idx);  // 1410193c0

// Copies the three float components of each element: 12-byte source stride, 16-byte destination stride.
// One strided pass per component lane (x, y, z); the index table is unused (null).
extern "C" void sub_141018c80(const unsigned int* src /* src: GUESS (medium) */, unsigned int* dst /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    CopyStridedFloats(dst, 0x10, src, 0xC, count, nullptr);
    CopyStridedFloats(dst + 1, 0x10, src + 1, 0xC, count, nullptr);
    CopyStridedFloats(dst + 2, 0x10, src + 2, 0xC, count, nullptr);
}
