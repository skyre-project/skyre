// name: ObjectPool_Shutdown  // src: GUESS (confidence: low) (walks 0x38-byte slots releasing refcounted owners, then frees 0x7000-byte blocks via sub_140ce3eb0)
// sub_1411c9310: bump-allocator pool teardown (release slots, free blocks via sub_140ce3eb0)
#include "polymorphic_object.h"
#include "types/Struct_140218000.h"
#include "types/BSTObjectArena.h"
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

extern "C" void sub_1411c9310(BSTObjectArena* pool /* src: GUESS (medium) */) {
    BSTObjectArena* base = pool;  // src: GUESS (medium) pool base
    Struct_140218000* nextFree;  // src: GUESS (low) next block to free
    void* nextInChain;  // src: GUESS (low) next block in chain
    Struct_140218000* nextInChain2;  // src: GUESS (low) next block in chain
    if ((*(uint32_t*)&base->size)) {
        do {
            Struct_1411c9310_refObj* refObj = ((Struct_1411c9310_unk28*)(*(Struct_140218000**)&base->currentHeadPos))->heldRef;  // src: GUESS (medium) refcounted owner
            if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
            *(char**)&(*(Struct_140218000**)&base->currentHeadPos) += 0x38;
            Struct_140218000* cur = (*(Struct_140218000**)&base->head);  // src: GUESS (medium) current block
            unsigned long long limit = (unsigned long long)&cur->unk7000;  // src: GUESS (medium) block end
            if ((unsigned long long)(*(Struct_140218000**)&base->currentHeadPos) < limit) {
                nextFree = cur;
            } else {
                nextFree = (Struct_140218000*)*(void**)limit;
                if (cur == (*(void**)&base->current)) {
                    (*(void**)&base->currentAddPos) = 0;
                    (*(Struct_140218000**)&base->currentHeadPos) = 0;
                    base->tail = base;
                    (*(void**)&base->current) = 0;
                } else {
                    (*(Struct_140218000**)&base->currentHeadPos) = nextFree;
                }
                Free_e3eb0(base, cur);
                (*(Struct_140218000**)&base->head) = nextFree;
            }
        } while (--(*(uint32_t*)&base->size) != 0);
    } else {
        nextFree = (*(Struct_140218000**)&base->head);
    }
    if (nextFree) {
        do {
            nextInChain = nextFree->unk7000;
            if (nextFree == (*(void**)&base->current)) {
                (*(void**)&base->currentAddPos) = 0;
                (*(Struct_140218000**)&base->currentHeadPos) = 0;
                base->tail = base;
                (*(void**)&base->current) = 0;
            } else {
                *(void**)&(*(Struct_140218000**)&base->currentHeadPos) = nextInChain;
            }
            Free_e3eb0(base, nextFree);
            *(void**)&(*(Struct_140218000**)&base->head) = nextInChain;
            nextFree = (Struct_140218000*)nextInChain;
        } while (nextInChain);
    }
    base->tail = base;
    (*(void**)&base->current) = 0;
    (*(void**)&base->currentAddPos) = 0;
    (*(Struct_140218000**)&base->currentHeadPos) = 0;
    if ((*(Struct_140218000**)&base->available)) {
        do {
            nextInChain2 = (Struct_140218000*)(*(void**)&(*(Struct_140218000**)&base->available)->unk7000);
            Free_e3eb0(base, (*(Struct_140218000**)&base->available));
            (*(Struct_140218000**)&base->available) = nextInChain2;
        } while (nextInChain2);
    }
}
