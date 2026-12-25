// name: Actor_TransferChunkedQueue  // src: GUESS (confidence: low) (drains chunk list src into dst, allocates 0x88-byte chunks via sub_140ce3e60, returns cursor)
// sub_1406b77a0: drain chunked list a1 into list a2 (allocating 0x88-byte chunks as needed); returns final cursor.
#include "types/Struct_14021fd70.h"

namespace {
// Struct_1406b77a0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b77a0_dst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1406b77a0_dst) == 0x38, "Struct_1406b77a0_dst layout");
}

namespace {
// Struct_1406b77a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b77a0_src {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1406b77a0_src) == 0x30, "Struct_1406b77a0_src layout");
}
typedef unsigned long long ull;
#define Q(p, o) (*(ull*)((char*)(p) + (o)))

extern "C" void* DefaultAllocator_Allocate(void* self, unsigned long long size);  // 140ce3e60

extern "C" void* sub_1406b77a0(Struct_1406b77a0_src* srcListPtr /* src: GUESS (medium) */, Struct_14021fd70* dstListPtr /* src: GUESS (medium) */) {
    Struct_1406b77a0_src* src = srcListPtr;  // src: GUESS (medium)
    Struct_14021fd70* dst = dstListPtr;  // src: GUESS (medium)
    ull cursor;  // src: GUESS (low)
    ull srcEnd;  // src: GUESS (medium)
    ull srcHead;  // src: GUESS (medium)
    ull drainPos;  // src: GUESS (low)
    ull srcChunk;  // src: GUESS (low)
    ull dstHead;  // src: GUESS (medium)
    ull dstChunk;  // src: GUESS (low)

    cursor = src->unk28;
    srcEnd = src->unk20;
    srcHead = src->unk10;
    if (cursor == srcEnd) {
        drainPos = srcEnd;
        if (srcHead) {
            // chunk link pointer lives at +0x80 inside each 0x88-byte chunk
            cursor = srcHead + 0x80;
            if (srcEnd >= cursor) {
                cursor = *(ull*)cursor;
                if (cursor)
                    drainPos = cursor;
            }
        }
        srcChunk = 0;
    } else {
        srcChunk = src->unk00;
        drainPos = 0;
        if (srcChunk)
            drainPos = src->unk28;
    }
    if (srcHead) {
        cursor = srcHead + 0x80;
        if (srcEnd >= cursor) {
            cursor = *(ull*)cursor;
            if (cursor)
                srcEnd = cursor;
        }
    }
    while (drainPos != srcEnd) {
        dstHead = (ull)dst->unk10;
        if (!dstHead || (dstChunk = (ull)dst->unk20) == dstHead + 0x80) {
            // destination tail chunk is full: reuse a free chunk or allocate a new one
            dstChunk = (ull)dst->unk18;
            if (dstChunk)
                *(unsigned long long*)&dst->unk18 = Q(dstChunk, 0x80);
            else
                dstChunk = (ull)DefaultAllocator_Allocate(dstListPtr, 0x88);
            Q(dstChunk, 0x80) = 0;
            *(ull*)dst->unk08 = dstChunk;
            *(unsigned long long*)&dst->unk08 = dstChunk + 0x80;
            {
                bool zf = (dst->unk28 == nullptr);
                *(unsigned long long*)&dst->unk10 = dstChunk;
                if (zf)
                    *(unsigned long long*)&dst->unk28 = dstChunk;
            }
        }
        ++dst->unk30;
        *(unsigned long long*)&dst->unk20 = dstChunk + 8;
        *(ull*)dstChunk = *(ull*)drainPos;
        cursor = srcChunk + 0x80;
        *(ull*)drainPos = 0;
        drainPos += 8;
        if (drainPos >= srcChunk + 0x80) {
            // source chunk exhausted: advance to its successor
            srcChunk = *(ull*)cursor;
            if (srcChunk)
                drainPos = srcChunk;
        }
    }
    return (void*)cursor;
}
