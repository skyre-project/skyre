// name: LZ4_slideInputBufferHC  // src: GUESS (confidence: medium) (saves 64KB window via sub_1415b8660 at ctx+0x40018, returns advanced base offset)
// LZ4_slideInputBufferHC: slide HC input buffer via LZ4_saveDictHC, return new base offset

namespace {
// Struct_1415b8740_hcCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415b8740_hcCtx {
    unsigned char _pad_0[0x40018];
    void* inputBuffer;  // 40018  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415b8740_hcCtx) == 0x40020, "Struct_1415b8740_hcCtx layout");
}
extern "C" int LZ4_saveDictHC(void* ctx, void* src, int size);  // 1415b8660

extern "C" long long sub_1415b8740(Struct_1415b8740_hcCtx* hcCtx /* src: GUESS (medium) */) {
    return (long long)LZ4_saveDictHC(hcCtx, hcCtx->inputBuffer, 0x10000) + (long long)hcCtx->inputBuffer;
}
