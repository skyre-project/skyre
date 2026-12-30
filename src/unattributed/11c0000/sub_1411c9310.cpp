// name: ObjectPool_Shutdown  // src: GUESS (confidence: low) (walks 0x38-byte slots releasing refcounted owners, then frees 0x7000-byte blocks via sub_140ce3eb0)
// sub_1411c9310: bump-allocator pool teardown (release slots, free blocks via sub_140ce3eb0)
#include "polymorphic_object.h"
#include "types/Struct_140218000.h"
#include "types/Struct_14021eab0.h"
#include <intrin.h>

namespace {
// Struct_1411c9310_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c9310_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411c9310_refObj) == 0x10, "Struct_1411c9310_refObj layout");
}

namespace {
// Struct_1411c9310_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c9310_unk28 {
    unsigned char _pad_0[0x10];
    Struct_1411c9310_refObj* heldRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c9310_unk28) == 0x18, "Struct_1411c9310_unk28 layout");
}

namespace {
// Struct_1411c9310_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9310_base {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1411c9310_base) == 0x38, "Struct_1411c9310_base layout");
}

extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

extern "C" void sub_1411c9310(Struct_14021eab0* pool /* src: GUESS (medium) */) {
    Struct_14021eab0* base = pool;  // src: GUESS (medium) pool base
    Struct_140218000* nextFree;  // src: GUESS (low) next block to free
    void* nextInChain;  // src: GUESS (low) next block in chain
    Struct_140218000* nextInChain2;  // src: GUESS (low) next block in chain
    if (base->count) {
        do {
            Struct_1411c9310_refObj* refObj = ((Struct_1411c9310_unk28*)base->readCursor)->heldRef;  // src: GUESS (medium) refcounted owner
            if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
            *(char**)&base->readCursor += 0x38;
            Struct_140218000* cur = base->headBlock;  // src: GUESS (medium) current block
            unsigned long long limit = (unsigned long long)&cur->unk7000;  // src: GUESS (medium) block end
            if ((unsigned long long)base->readCursor < limit) {
                nextFree = cur;
            } else {
                nextFree = (Struct_140218000*)*(void**)limit;
                if (cur == base->tailBlock) {
                    base->unk20 = 0;
                    base->readCursor = 0;
                    base->tailLink = base;
                    base->tailBlock = 0;
                } else {
                    base->readCursor = nextFree;
                }
                Free_e3eb0(base, cur);
                base->headBlock = nextFree;
            }
        } while (--base->count != 0);
    } else {
        nextFree = base->headBlock;
    }
    if (nextFree) {
        do {
            nextInChain = nextFree->unk7000;
            if (nextFree == base->tailBlock) {
                base->unk20 = 0;
                base->readCursor = 0;
                base->tailLink = base;
                base->tailBlock = 0;
            } else {
                *(void**)&base->readCursor = nextInChain;
            }
            Free_e3eb0(base, nextFree);
            *(void**)&base->headBlock = nextInChain;
            nextFree = (Struct_140218000*)nextInChain;
        } while (nextInChain);
    }
    base->tailLink = base;
    base->tailBlock = 0;
    base->unk20 = 0;
    base->readCursor = 0;
    if (base->freeBlocks) {
        do {
            nextInChain2 = (Struct_140218000*)(*(void**)&base->freeBlocks->unk7000);
            Free_e3eb0(base, base->freeBlocks);
            base->freeBlocks = nextInChain2;
        } while (nextInChain2);
    }
}
