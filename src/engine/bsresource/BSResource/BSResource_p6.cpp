// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BSResource.cpp.
#include "types/BSResource.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1407c8140_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c8140_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407c8140_refObj) == 0x10, "Struct_1407c8140_refObj layout");
}
namespace {
// Struct_1407c8140_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c8140_entries {
    unsigned char _pad_0[0x8];
    char* content;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c8140_entries) == 0x18, "Struct_1407c8140_entries layout");
}
namespace {
// Struct_1407c8140_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c8140_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c8140_self) == 0x28, "Struct_1407c8140_self layout");
}
extern "C" void EmptyFunction_c84a0();
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

// sub_1407c8140  name: BSResource::ClearEntryArray  // src: GUESS (confidence: medium) (releases refcounted objects in each 0x18 entry, frees the array via MemoryManager::Deallocate, reset)
// sub_1407c8140: release/clear a 0x18-stride entry array at this+0x20 (count at +4), then reset the container fields.
// static
long long BSResource::ClearEntryArray_1407c8140(void* self__p) {
    SKD_FN(1407c8140);
    Struct_1407c8140_self* self /* src: GUESS (medium) */ = (Struct_1407c8140_self*)self__p;
    long long ret;  // src: GUESS (low)
    Struct_1407c8140_entries* entries = (Struct_1407c8140_entries*)self->entries;  // src: GUESS (high)
    if (entries) {
        int remaining = self->capacity;  // src: GUESS (high)
        if (remaining) {
            do {
                --remaining;
                if (entries->next) {
                    ((void (*)(void*, void*))EmptyFunction_c84a0)(entries, &entries->content);
                    entries->next = 0;
                    Struct_1407c8140_refObj* refObj = (Struct_1407c8140_refObj*)entries->content;  // src: GUESS (medium)
                    // drop the reference; free the object when this was the last one
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                        ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    BSFixedString_Release((clib::BSFixedString*)entries);
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1407c8140_entries*)self->entries;
        }
        if (*(int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        ret = ((long long (*)(char*, void*, bool))MemoryManager_Deallocate_de6a0)((char*)&MemoryManager_Instance_cbuffer, entries, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->unk0C = 0;
    }
    return ret;  // src: GUESS (low)
}
