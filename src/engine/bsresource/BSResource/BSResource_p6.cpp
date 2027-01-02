// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BSResource.cpp.
#include "types/BSResource.h"
#include "types/_nested.h"
#include "engine_views.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1407c8140_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c8140_entries {
    unsigned char _pad_0[0x8];
    char* content;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c8140_entries) == 0x18, "Struct_1407c8140_entries layout");
}
extern "C" void EmptyFunction_c84a0();
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);

// sub_1407c8140  name: BSResource::ClearEntryArray  // src: GUESS (confidence: medium) (releases refcounted objects in each 0x18 entry, frees the array via MemoryManager::Deallocate, reset)
// sub_1407c8140: release/clear a 0x18-stride entry array at this+0x20 (count at +4), then reset the container fields.
// static
long long BSResource::ClearEntryArray_1407c8140(void* self__p) {
    SKD_FN(1407c8140);
    clib::BSTScatterTableBody* self /* src: GUESS (medium) */ = (clib::BSTScatterTableBody*)self__p;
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
                    CountedObject* refObj = (CountedObject*)entries->content;  // src: GUESS (medium)
                    // drop the reference; free the object when this was the last one
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                        ((PolymorphicObject*)refObj)->DeletingDtor(1);
                    BSFixedString_Release((clib::BSFixedString*)entries);
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1407c8140_entries*)self->entries;
        }
        ret = ((long long (*)(MemoryManager*, void*, bool))MemoryManager_Deallocate_de6a0)(&MemoryManager::Instance(), entries, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->good = 0;
    }
    return ret;  // src: GUESS (low)
}
