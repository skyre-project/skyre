// name: BSStringArray::AppendString  // src: GUESS (confidence: low) (reserves a 16-byte BSTArray slot, zeroes it, assigns a string via BSString-style setter, returns ind)
// Allocate a 16-byte BSTArray slot, zero it, and assign *a2 (or Default) into it; returns the index or -1.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14062e3f0_srcOpt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062e3f0_srcOpt {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e3f0_srcOpt) == 0x8, "Struct_14062e3f0_srcOpt layout");
}

namespace {
// Struct_14062e3f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062e3f0_entry {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int length;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14062e3f0_entry) == 0x10, "Struct_14062e3f0_entry layout");
}

struct IAllocatorFunctor;
struct BSStr;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14062e3f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_14062e3f0_srcOpt* srcOpt /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) allocator functor on stack
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 0x10);  // src: GUESS (medium) returned slot index
        allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu) {
            Struct_14062e3f0_entry* entry = (Struct_14062e3f0_entry*)(*(char**)arr + ((unsigned long long)index << 4));  // src: GUESS (medium) 16-byte slot address
            entry->text = 0;
            entry->length = 0;
            const char* src = str_Empty_19;  // src: GUESS (medium) default string when no caller value
            if (srcOpt->text)
                src = (char*)srcOpt->text;
            BSString_Set_0d710(entry, src, 0);
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
