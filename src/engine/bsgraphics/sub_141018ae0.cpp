// name: ConvertHalf3ToFloat3  // src: GUESS (confidence: medium) (three half-float components converted via ConvertHalfToFloatStrided, dst +0/+4/+8, src +0/+2/+4)
// sub_141018ae0: three strided sub_14101c0e0 calls (dst +0/+4/+8, src +0/+2/+4), returns last result
extern "C" __int64 ConvertHalfToFloatStrided(void* dst, __int64, const void* src, __int64, unsigned long long extra);  // 14101c0e0

extern "C" __int64 sub_141018ae0(char* src /* src: GUESS (high) */, unsigned int* dst /* src: GUESS (high) */, unsigned int count /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: dst -> unsigned int*)
    unsigned long long extra = count;  // src: GUESS (medium)
    // Converts three 16-bit half-float components, one strided call per component.
    ConvertHalfToFloatStrided(dst, 0xC, src, 8, extra);
    ConvertHalfToFloatStrided(dst + 1, 0xC, src + 2, 8, extra);
    return ConvertHalfToFloatStrided(dst + 2, 0xC, src + 4, 8, extra);
}
