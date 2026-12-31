// name: BSTArray<BSPathingNode,BSScrapArrayAllocator>::AppendTo<BSPathingNode,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 1411c15a0 and 1411c4350; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 250, here 233)
// sub_1411c15f0: appends 0x48-byte elements from a ScrapArray into a BSTArray
#include "types/BSPathingLocation.h"
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_1411c15f0_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c15f0_scrap {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c15f0_scrap) == 0x20, "Struct_1411c15f0_scrap layout");
}

struct IAllocatorFunctor {
    void** vtbl;
    void* alloc;
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cur /* src: GUESS (low) */, unsigned int req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" void* BSPathingNode_ctor_03c80(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 141203c80

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;

namespace {

struct Functor {
    void** vtbl;
    void* alloc;

    __forceinline Functor(void* a) : vtbl(&vtbl_1417e16e8), alloc(a) {}
    __forceinline ~Functor() {
        vtbl = &vtbl_1417e1408;
    }
};

}  // namespace

extern "C" unsigned char sub_1411c15f0(Struct_1411c15f0_scrap* scrap /* src: GUESS (medium) (count at +0x18, data at +0x8) */,
                                       clib::BSTArray<void>* dstArray /* src: GUESS (medium) (BSTArray destination) */) {
    // required = source count + existing destination size
    unsigned int req = scrap->count + dstArray->size;  // src: GUESS (medium)
    unsigned int cur = dstArray->capacity;  // src: GUESS (medium)
    if (cur < req) {
        Functor f((char*)dstArray);  // src: GUESS (low) (scoped allocator functor)
        if (!BSTArrayBase_SetAllocSize(&dstArray->size, &f.vtbl, cur, req, 0x48)) {
            return 0;
        }
    }
    unsigned int count = scrap->count;  // src: GUESS (medium)
    if (count != 0) {
        char* curElem = (char*)scrap->entries;  // src: GUESS (medium)
        char* endElem = curElem + (uintptr_t)count * 0x48;  // src: GUESS (medium)
        for (; curElem != endElem; curElem += 0x48) {
            unsigned int idx;  // src: GUESS (medium) (slot index returned by allocator)
            {
                Functor f((char*)dstArray);  // src: GUESS (low) (scoped allocator functor)
                idx = BSTArrayBase_AddUninitialized(&dstArray->size, &f, dstArray->capacity, 0x48);
            }
            if (idx != 0xFFFFFFFF) {
                BSPathingLocation* dst = (BSPathingLocation*)(*(char**)dstArray + (uintptr_t)idx * 0x48);  // src: GUESS (medium)
                BSPathingNode_ctor_03c80(dst, curElem);
            }
        }
    }
    return 1;
}
