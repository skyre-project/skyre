// name: BSTArrayBase::InsertMovedElement16  // src: GUESS (confidence: medium) (grows array via helper at index, then move-constructs 16-byte element pointer, dword, two bytes and )
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140923c50_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140923c50_elem {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    char unk0C;                         // 0C
    char unk0D;                         // 0D
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140923c50_elem) == 0x10, "Struct_140923c50_elem layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFn {
    void* vt;
    char* self;
    ~AllocFn() {}
};
}
// BSTArray<16-byte elem>::Insert-at-index helper (sub_140923c50)
extern "C" bool sub_140923c50(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, Struct_140923c50_elem* elem /* src: GUESS (medium) */) {
    AllocFn allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    bool ok = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 0x10);  // src: GUESS (medium)
    if (ok) {
        // move the 16-byte element into the new slot; source is left nulled
        Struct_140923c50_elem* slot = (Struct_140923c50_elem*)((char*)array->data + ((unsigned long long)index << 4));  // src: GUESS (medium)
        slot->unk00 = elem->unk00;
        elem->unk00 = 0;
        slot->unk08 = elem->unk08;
        slot->unk0C = elem->unk0C;
        slot->unk0D = elem->unk0D;
    }
    return ok;  // src: GUESS (low)
}
