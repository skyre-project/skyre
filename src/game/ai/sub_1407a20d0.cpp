// name: BSTArray<MovementControllerActiveSetDescription::Description,BSTSmallArrayHeapAllocator<1024>>::Add  // src: LE_MAP (matched by reading the code, confidence: high: allocator vtable says small heap 1024; copies two strings, buffer and size; LE map element type)
// sub_1407a20d0: appends a 32-byte element (two pointer-pair copies + qword + dword) to a BST-style array at a1, returns new index.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a20d0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a20d0_array {
    unsigned char _pad_0[0x8];
    void* dataBase;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407a20d0_array) == 0x10, "Struct_1407a20d0_array layout");
}

namespace {
// Struct_1407a20d0_newElem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a20d0_newElem {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1407a20d0_newElem) == 0x18, "Struct_1407a20d0_newElem layout");
}

namespace {
// Struct_1407a20d0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a20d0_elem {
    unsigned char _pad_0[0x8];
    unsigned char secondString[0x8];  // +08  src: GUESS (medium)
    void* unk10;  // +10
    unsigned int unk18;  // 18
};
static_assert(sizeof(Struct_1407a20d0_elem) == 0x20, "Struct_1407a20d0_elem layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417f8c68[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" unsigned sub_1407a20d0(Struct_1407a20d0_array* array /* src: GUESS (medium) */, void* const* elem /* src: GUESS (medium) */) {
    void* allocState[4];  // src: GUESS (low)
    allocState[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
    allocState[1] = array;
    // Low 31 bits of the header word hold the element count.
    unsigned capacity = *(unsigned*)array & 0x7FFFFFFFu;  // src: GUESS (medium)
    unsigned index = BSTArrayBase_AddUninitialized((unsigned*)array + 0x102, allocState, capacity, 0x20);  // src: GUESS (medium)
    allocState[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned* dataBase;  // src: GUESS (medium)
    // High bit set means the storage is inline in the header, otherwise it is a heap pointer.
    if ((*(unsigned*)array & 0x80000000u) == 0)
        dataBase = (unsigned int*)array->dataBase;
    else
        dataBase = (unsigned int*)&array->dataBase;
    Struct_1407a20d0_newElem* newElem = (Struct_1407a20d0_newElem*)&((unsigned(*)[8])dataBase)[index];  // src: GUESS (medium)
    // Element layout: two pointer pairs, one pointer, one dword (32 bytes total).
    BSFixedString_ctor_b1040(newElem, (void*)elem);
    BSFixedString_ctor_b1040((unsigned*)newElem + 2, (void*)&((Struct_1407a20d0_elem*)elem)->secondString[0]);
    newElem->unk10 = ((Struct_1407a20d0_elem*)elem)->unk10;
    ((unsigned*)newElem)[6] = ((Struct_1407a20d0_elem*)elem)->unk18;
    return index;  // src: GUESS (low)
}
