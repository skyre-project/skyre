// name: VelocityObstacle::Polygon::operator=  // src: COMMUNITY (CrashLogger; the code agrees: copies header and small array, returns destination)
extern "C" bool BSTSmallArray_CopyTo(void*, void*);  // 141249580
// Copies 6 dwords from src to dst, calls sub_141249580 on the +0x18 sub-objects, returns dst.
extern "C" unsigned int* sub_141247100(unsigned int* dst /* src: GUESS (high) */, unsigned int* src /* src: GUESS (high) */) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    BSTSmallArray_CopyTo(src + 6, dst + 6);  // src: GUESS (low)
    return dst;  // src: GUESS (low)
}
