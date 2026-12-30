// DestructibleObjectData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DestructibleObjectData.h
#include "types/DestructibleObjectData.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1401d25e0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d25e0_ref {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401d25e0_ref) == 0x10, "Struct_1401d25e0_ref layout");
}
// Opaque_1401d25e0_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d25e0_items;
namespace {
// Struct_1401d25e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d25e0_item {
    unsigned char _pad_0[0x20];
    void* replacementModel;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d25e0_item) == 0x28, "Struct_1401d25e0_item layout");
}
namespace {
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_1401d25e0  name: DestructibleObjectData::~DestructibleObjectData  // src: FO4_PDB (order: between 1401d2570 and 1401d26b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 220, here 195)
long long DestructibleObjectData::Destruct_1401d25e0() {
    SKD_FN(1401d25e0);
    DestructibleObjectData* list /* src: GUESS (medium) */ = this;
    unsigned index = 0;  // src: GUESS (high)
    while (index < (unsigned)(list->numStages)) {
        Struct_1401d25e0_item* item = (Struct_1401d25e0_item*)*(char**)((char*)list->stagesArray + index * 8);  // src: GUESS (medium)
        if (item) {
            char* obj = (char*)item->replacementModel;  // src: GUESS (medium)
            if (obj)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            operator_delete_sized(item, 0x28);
        }
        index = index + 1;
    }
    Opaque_1401d25e0_items* items = (Opaque_1401d25e0_items*)list->stagesArray;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(items, false);
    Struct_1401d25e0_ref* ref = (Struct_1401d25e0_ref*)list->preloadedReplacementModels;  // src: GUESS (medium)
    long long remaining = 0;  // src: GUESS (low)
    if (ref) {
        remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1);
        if ((int)remaining == 1)
            return (*(long long (**)(void*, int))(ref->vtbl))(ref, 1);
    }
    return remaining;  // src: GUESS (low)
}
