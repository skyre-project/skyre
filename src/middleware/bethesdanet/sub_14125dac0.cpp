// name: BSPlatform::BSUserContent::AddRequirement  // src: GUESS (confidence: low) (case-insensitive name lookup in array at this+0x1F8; append if missing, then init entry)
// sub_14125dac0: case-insensitive name lookup in array at this+0x1F8; append if missing, then init entry.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125dac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125dac0_a1 {
    unsigned char _pad_0[0x1F8];
    unsigned char contentIds[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14125dac0_a1) == 0x200, "Struct_14125dac0_a1 layout");
}

namespace {
// Struct_14125dac0_it: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14125dac0_it {
    unsigned char _pad_0[0x18];
    char* name;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_14125dac0_it) == 0x28, "Struct_14125dac0_it layout");
}

namespace {
// Struct_14125dac0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125dac0_arr {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14125dac0_arr) == 0x18, "Struct_14125dac0_arr layout");
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30

extern "C" void sub_14125dac0(Struct_14125dac0_a1* self /* src: GUESS (medium) */, const char* entryName /* src: GUESS (medium) */) {
    if (!entryName || !*entryName) return;
    Struct_14125dac0_arr* arr = (Struct_14125dac0_arr*)&self->contentIds;
    Struct_14125dac0_it* it = (Struct_14125dac0_it*)((arr->count) ? arr->entries : 0);
    for (;;) {
        unsigned n = arr->count;
        char* end = n ? arr->entries + 0x28 * (size_t)n : 0;
        if ((char*)it == end) break;
        const char* nm = it->name;
        if (!nm) nm = str_Empty_19;
        if (_stricmp(nm, entryName) == 0) return;
        ++it;
    }
    void* f[4];
    f[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f[1] = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, f, arr->capacity, 0x28);
    f[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu)
        BSPlatform_ContentId_ContentId_FromPath(arr->entries + 0x28 * (size_t)idx, (void*)entryName);
}
