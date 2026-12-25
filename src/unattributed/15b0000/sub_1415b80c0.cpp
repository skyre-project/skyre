// name: CompressBlockLZ4  // src: GUESS (confidence: medium) (thin wrapper forwarding src, dst, sizes to an LZ4-style routine with a trailing 0)
extern "C" int LZ4_compress_fast_b81d0(const char*, char*, int, int, int);  // 1415b81d0

// fwdwidth fix: retail forwards rcx/rdx untouched (no 32-bit op) into sub_1415b81d0 (LZ4 src/dst: mov rdx,rcx; mov r8,rdx), which uses it as a 64-bit pointer -- widened from int.
extern "C" int sub_1415b80c0(const char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, int srcSize /* src: GUESS (low) */, int dstCapacity /* src: GUESS (low) */) {
    return LZ4_compress_fast_b81d0(src, dst, srcSize, dstCapacity, 0);
}
