namespace {
// Struct_140210b70_runs: the fields this code uses; src: SHAPE (class not known)
struct Struct_140210b70_runs {
    unsigned char _pad_0[0x1F8];
    unsigned long long unk1F8[1];  // 1F8
};
}
// name: ShiftTableEntries  // src: GUESS (confidence: low) (memmove-style copy of 8-byte-stride entries from srcIndex to dstIndex, plus a second run at +0x1f8; )
// sub_140210b70 (SkyrimSE.exe 1.7.104.0): if (p3 != p2 && n) { byte-size = n*8; memmove-like copy of two 8-byte-stride runs at p1+p2*8 <- p1+p3*8 (second run +0x1f8) }
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void sub_140210b70(char* table /* src: GUESS (medium) */, unsigned int dstIndex /* src: GUESS (medium) */, unsigned int srcIndex /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    if (srcIndex != dstIndex && count != 0) {
        count = count * 8;  // element count -> byte count (8-byte stride)
        char* src = (char*)&((unsigned long long*)table)[srcIndex];  // src: GUESS (medium)
        char* dst = (char*)&((unsigned long long*)table)[dstIndex];  // dst: GUESS (medium)
        crt_memmove_s_0c1d0(dst, count, src, count);
        crt_memmove_s_0c1d0((char*)((Struct_140210b70_runs*)dst)->unk1F8, count, (char*)((Struct_140210b70_runs*)src)->unk1F8, count);  // second run at +0x1f8
    }
}
