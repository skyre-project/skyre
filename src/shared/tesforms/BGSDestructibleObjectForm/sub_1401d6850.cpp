// name: BGSDestructibleObjectForm::Destroy  // src: GUESS (confidence: medium) (releases each component entry, frees the items array, drops refcounted member, optionally frees self)
// Releases array of owned objects at self+8 (count self+4), self+0x18 refcounted member, optionally frees self (flag bit 0).
#include "array_element.h"
#include "polymorphic_object.h"
#include "types/DestructibleObjectData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401d6850_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6850_refCounted {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401d6850_refCounted) == 0x10, "Struct_1401d6850_refCounted layout");
}

namespace {
// Struct_1401d6850_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d6850_self {
    unsigned char _pad_0[0x18];
    void* preloadedReplacementModels;  // 18  src: GUESS (low) (field of DestructibleObjectData)
};
static_assert(sizeof(Struct_1401d6850_self) == 0x20, "Struct_1401d6850_self layout");
}

// Opaque_1401d2af0_ptrArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401d2af0_ptrArray;

namespace {
// Struct_1401d6850_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6850_entry {
    unsigned char _pad_0[0x20];
    void* model;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401d6850_entry) == 0x28, "Struct_1401d6850_entry layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Destroys components, frees the items array, releases the refcounted member, and frees self if flag bit 0 is set.
extern "C" char* sub_1401d6850(DestructibleObjectData* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high)
    // Walk the component array; count is a byte at self+4.
    for (; index < (unsigned char)(char)self->numStages; index++) {
        Struct_1401d6850_entry* entry = (Struct_1401d6850_entry*)*ARRAY_ELEMENT(char*, self->stagesArray, index);  // src: GUESS (medium)
        if (entry) {
            // Owned sub-object at entry+0x20 is released via its first vtable slot before the entry is freed.
            void* owned = entry->model;  // src: GUESS (medium)
            if (owned)
                ((PolymorphicObject*)owned)->DeletingDtor(1);
            operator_delete_sized(entry, 0x28);
        }
    }
    // Items array is freed through the memory manager, which is lazily initialised once.
    Opaque_1401d2af0_ptrArray* items = (Opaque_1401d2af0_ptrArray*)self->stagesArray;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(items, false);
    // Refcounted member: decrement at +8 and destroy when the count drops to zero.
    Struct_1401d6850_refCounted* refCounted = (Struct_1401d6850_refCounted*)(((Struct_1401d6850_self*)self)->preloadedReplacementModels);  // src: GUESS (medium)
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    if (flags & 1)
        operator_delete_sized(self, 0x20);
    return (char*)self;  // src: GUESS (low)
}
