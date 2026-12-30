// name: `anonymous namespace'::FilterReferencesOfBaseObject<`anonymous namespace'::CollectReferences>::operator()  // src: FO4_PDB (??R?$FilterReferencesOfBaseObject@UCollectReferences@?A0xb2cf7337@@@?A0xb2cf7337@@QEBA?AW4ForEachResult@BSContainer@@PEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.1 above the next one)
// sub_1401b35b0: refcounted insert of a2 into a scrap-allocated pointer array (a1->owner->array), then release a2 ref; returns 1.
#include "types/NiRefObject.h"
#include "types/Struct_1401b35b0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1401b35b0_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b35b0_items;

namespace {
// Struct_1401b35b0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b35b0_container {
    unsigned char _pad_0[0x8];
    void* items;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b35b0_container) == 0x20, "Struct_1401b35b0_container layout");
}

namespace {
// Struct_1401b35b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b35b0_self {
    void* baseObject;                        // 00  src: GUESS (low)
    void* resultArray;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b35b0_self) == 0x10, "Struct_1401b35b0_self layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" long long sub_1401b35b0(Struct_1401b35b0_self* self /* src: GUESS (medium) */, Struct_1401b35b0* item /* src: GUESS (medium) */) {
    Struct_1401b35b0_container* container;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    void* allocCtx[4];  // src: GUESS (low)
    if (item) {
        // extra ref held while the item sits in the array
        _InterlockedIncrement((volatile long*)&item->refCount);
        if ((void*)item->unk40 == self->baseObject) {
            container = (Struct_1401b35b0_container*)*(char**)self->resultArray;
            allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocCtx[1] = container;
            index = BSTArrayBase_AddUninitialized(&container->count, allocCtx, container->capacity, 8);
            allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu) {
                Opaque_1401b35b0_items* items = (Opaque_1401b35b0_items*)container->items;  // src: GUESS (medium)
                ((void**)items)[index] = item;
                _InterlockedIncrement((volatile long*)&item->refCount);
                ((void**)items)[index] = item;
            }
        }
    }
    // release the caller's ref; destroy when the count hits a multiple of 0x400
    if (item && ((_InterlockedExchangeAdd((volatile long*)&item->refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&item->unk20)->DeleteThis();
    return 1;
}
