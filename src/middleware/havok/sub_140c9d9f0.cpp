// name: hkAgent1nMachine_CompactTrack  // src: GUESS (confidence: medium) (copies the entries of 0x200-byte sectors into new ones and runs a function on each)
// sub_140c9d9f0: re-pack a list of 0x200-byte item blocks (a1) into new 0x200-byte blocks, running the per-item
// callback a3 (with a copy of the 4x16-byte transform a2) on each item; uses a small stack spill buffer when an item
// would straddle the end of the output block.
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c9d9f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d9f0_out {
    unsigned int off;  // 00  src: GUESS (low)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x1F0];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entriesEnd[0x8];          // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d9f0_out) == 0x208, "Struct_140c9d9f0_out layout");
}

namespace {
// Struct_140c9d9f0_inBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c9d9f0_inBlk {
    unsigned int bytesUsed;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d9f0_inBlk) == 0x18, "Struct_140c9d9f0_inBlk layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMemUtil_MemMove(void* dst, const void* src, unsigned n);  // 140aaaa10

namespace {
struct BlockArr {
    uint32_t** data;
    int size;
    unsigned cap;
};
typedef char* (*ItemFn)(void* mat, char* a, char* b);

inline void* tlsAllocator() {
    void** v = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    return v[0xB];
}
inline char* allocBlock() {
    void* a = tlsAllocator();
    void** vt = *(void***)a;
    char* p = ((char* (*)(void*, int64_t))vt[1])(a, 0x200);
    if (p)
        *(uint32_t*)p = 0;
    return p;
}
inline int64_t freeBlock(void* p) {
    void* a = tlsAllocator();
    void** vt = *(void***)a;
    return ((int64_t (*)(void*, void*, int64_t))vt[2])(a, p, 0x200);
}
inline void copyUnits(char* dst, const char* src, int units) {
    // do { copy 16 bytes } while (--units > 0): always at least one unit
    do {
        memcpy(dst, src, 16);
        dst += 16;
        src += 16;
        --units;
    } while (units > 0);
}
inline void growIfNeeded(BlockArr* a1, int need) {
    int cap = a1->cap & 0x3fffffff;
    if (need > cap) {
        int c2 = 2 * cap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, need < c2 ? c2 : need, 8);
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int64_t sub_140c9d9f0(BlockArr* blockArr /* src: GUESS (low) */, const void* matSrc /* src: GUESS (low) */, ItemFn itemFn /* src: GUESS (low) */) {
    int off = 0;
    char* spare = nullptr;
    int doneCnt = 0;
    Struct_140c9d9f0_inBlk* inBlk = (Struct_140c9d9f0_inBlk*)blockArr->data[0];
    Struct_140c9d9f0_out* out = (Struct_140c9d9f0_out*)allocBlock();
    bool spill = false;
    int64_t idx69 = 0;
    int blockIdx = 1;
    int64_t dataIdx = 1;
    char* inEnd = (char*)&inBlk->entries + inBlk->bytesUsed;
    char* cur = (char*)&inBlk->entries;
    char* limit = (char*)&out->entriesEnd;
    char* w = (char*)&out->entries;
    // the spill buffer sits directly below the matrix copy (the spill limit is the matrix copy's address)
    struct alignas(16) Stk {
        char spillbuf[0x80];
        char mat[0x40];
    } stk;
    char* spillbuf = stk.spillbuf;
    char* mat = stk.mat;

    for (;;) {
        // copy one item
        copyUnits(w, cur, ((unsigned char)cur[3]) >> 4);
        unsigned size = (unsigned char)cur[3];
        cur += size;
        memcpy(mat, matSrc, 0x40);
        int step = 0x10;
        switch (((unsigned char)w[0]) & 0xF7) {
        case 1:
            w += 0x10;
            break;
        case 4:
        case 5:
            step = 0x20;
            w = itemFn(mat, w, w + step);
            break;
        case 2:
        case 3:
        case 6:
            w = itemFn(mat, w, w + step);
            break;
        default:
            break;
        }
        if (cur == inEnd) {
            if (spare)
                freeBlock(spare);
            spare = (char*)inBlk;
            if (blockIdx >= blockArr->size)
                break;
            ++blockIdx;
            inBlk = (Struct_140c9d9f0_inBlk*)blockArr->data[dataIdx];
            inEnd = (char*)&inBlk->entries + inBlk->bytesUsed;
            cur = (char*)&inBlk->entries;
            ++dataIdx;
        }
        if (!(w + 0x80 > limit))
            continue;
        if (!spill) {
            off = (int)(w - (char*)out) - 0x10;
            limit = mat;
            spill = true;
            w = spillbuf;
            continue;
        }
        int cnt = w - spillbuf;
        if (cnt <= 0x1F0 - off) {
            copyUnits((char*)&out->entries + off, spillbuf, cnt >> 4);
            off += cnt;
            if (off < 0x1F0) {
                w = spillbuf;
                continue;
            }
            spill = false;
        }
        // finalize the output block
        out->off = off;
        if (idx69 >= dataIdx) {
            int sz = blockArr->size;
            int ebx = sz + 1;
            int tail = sz - blockIdx;
            growIfNeeded(blockArr, ebx);
            uint32_t** p = &blockArr->data[blockIdx];
            hkMemUtil_MemMove(p + 1, p, tail * 8);
            ++blockIdx;
            ++dataIdx;
            blockArr->size = ebx;
        }
        ++doneCnt;
        blockArr->data[idx69] = (uint32_t*)out;
        ++idx69;
        if (spare) {
            out = (Struct_140c9d9f0_out*)spare;
            spare = nullptr;
        } else {
            out = (Struct_140c9d9f0_out*)allocBlock();
        }
        limit = (char*)&out->entriesEnd;
        w = (char*)&out->entries;
        if (spill) {
            copyUnits((char*)&out->entries, spillbuf, cnt >> 4);
            w = (char*)&out->entries + cnt;
            spill = false;
        }
    }

    int newOff;
    if (spill) {
        int cnt = w - spillbuf;
        copyUnits((char*)&out->entries + off, spillbuf, cnt >> 4);
        newOff = cnt + off;
    } else {
        newOff = (int)(w - (char*)out) - 0x10;
    }
    out->off = newOff;
    int ebx = doneCnt + 1;
    growIfNeeded(blockArr, ebx);
    blockArr->size = ebx;
    blockArr->data[doneCnt] = (uint32_t*)out;
    return freeBlock(inBlk);
}
