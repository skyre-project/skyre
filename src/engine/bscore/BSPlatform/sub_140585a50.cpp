// name: BSTArray_AppendAndInitElement  // src: GUESS (confidence: medium) (reserves a 0x2A8-byte slot via ReserveSlot, then calls sub_140584ba0 on the element)
// sub_140585a50: allocate/locate a 0x2A8-byte array element via BSTArray allocator functor and forward a2 to sub_140584ba0.
#include "types/BSPlatform__BSUserContent.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140585a50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140585a50_data_el {
    unsigned char userContent[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_140585a50_data_el) == 0x2A8, "Struct_140585a50_data_el layout");
}
struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void** vt;
    char* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* elem, const void* other);  // 140584ba0

extern "C" unsigned sub_140585a50(clib::BSTArray<void>* array /* src: GUESS (medium) */, BSPlatform__BSUserContent* arg /* src: GUESS (low) */) {
    AllocFunctorLocal allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)array;
    // Allocate/locate the element; returns index or -1 on failure.
    unsigned idx = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x2A8);  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
    if (idx != 0xFFFFFFFFu) {
        BSPlatform_BSUserContent_ctor_84ba0(((Struct_140585a50_data_el*)array->data)[(unsigned long long)idx].userContent, arg);
    }
    return idx;
}
