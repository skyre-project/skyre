// name: LZ4_saveDictHC  // src: GUESS (confidence: high) (matches upstream LZ4HC dictionary-save logic; copies dict tail to safe buffer, rebases ctx pointers)
// sub_1415b8660: LZ4_saveDictHC
#include <stdint.h>
#include <string.h>

namespace {
struct LZ4HC_CCtx {
    uint32_t hashTable[0x8000];
    uint16_t chainTable[0x10000];
    const uint8_t* end;
    const uint8_t* base;
    const uint8_t* dictBase;
    void* inputBuffer;
    uint32_t dictLimit;
    uint32_t lowLimit;
    uint32_t nextToUpdate;
};
}  // namespace

extern "C" int sub_1415b8660(LZ4HC_CCtx* ctx /* src: GUESS (high) */, char* safeBuffer /* src: GUESS (medium) */, int dictSize /* src: GUESS (medium) */) {
    int prefixSize = ctx->end - (ctx->base + ctx->dictLimit);  // src: GUESS (medium)
    if (dictSize > 0x10000)
        dictSize = 0x10000;
    else if (dictSize < 4)
        dictSize = 0;
    if (dictSize > prefixSize)
        dictSize = prefixSize;

    memmove(safeBuffer, ctx->end - dictSize, dictSize);

    uint32_t endIndex = ctx->end - ctx->base;  // src: GUESS (medium)
    ctx->end = (const uint8_t*)(safeBuffer + dictSize);
    ctx->base = ctx->end - endIndex;
    ctx->dictLimit = endIndex - dictSize;
    ctx->lowLimit = endIndex - dictSize;
    if (ctx->nextToUpdate < ctx->dictLimit)  // rebase the hash-update cursor into the new window
        ctx->nextToUpdate = ctx->dictLimit;
    return dictSize;
}
