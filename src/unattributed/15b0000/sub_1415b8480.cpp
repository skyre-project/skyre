// name: LZ4_loadDictHC  // src: GUESS (confidence: high) (fills LZ4HC hash/chain tables from a dictionary, 64KB window, multiplicative hash >>17)
// sub_1415b8480: LZ4_loadDictHC / init dictionary into LZ4HC stream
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

extern "C" int sub_1415b8480(LZ4HC_CCtx* ctx /* src: GUESS (medium) */, const uint8_t* dict /* src: GUESS (medium) */, int dictSize /* src: GUESS (medium) */) {
    // only the last 64 KB of the dictionary fits the match window
    if (dictSize > 0x10000) {
        dict += dictSize - 0x10000;
        dictSize = 0x10000;
    }

    memset(ctx->hashTable, 0, sizeof(ctx->hashTable));
    memset(ctx->chainTable, 0xFF, sizeof(ctx->chainTable));

    ctx->nextToUpdate = 0x10000;
    ctx->base = dict - 0x10000;
    ctx->dictBase = dict - 0x10000;
    ctx->end = dict;
    ctx->dictLimit = 0x10000;
    ctx->lowLimit = 0x10000;

    if (dictSize >= 4) {
        const uint8_t* base = ctx->base;
        uint32_t idx = 0x10000;  // src: GUESS (medium) current position being indexed
        uint32_t target = (uint32_t)(dict - base) + dictSize - 3;  // src: GUESS (medium) last indexable position
        while (idx < target) {
            uint32_t h = (*(const uint32_t*)(base + idx) * 2654435761U) >> 17;  // src: GUESS (medium) hash slot of 4-byte sequence
            size_t delta = idx - ctx->hashTable[h];  // src: GUESS (medium) distance to previous occurrence
            if (delta > 0xFFFF)
                delta = 0xFFFF;
            ctx->chainTable[(uint16_t)idx] = delta;
            ctx->hashTable[h] = idx++;
        }
        ctx->nextToUpdate = target;  // src: GUESS (medium) end of indexed range
    }

    ctx->end = dict + dictSize;
    return dictSize;
}
