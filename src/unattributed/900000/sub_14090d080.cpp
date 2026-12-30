// name: BSStringArray::AddString  // src: GUESS (confidence: medium) (appends a 16-byte BSString slot via BSTArray ReserveSlot, then assigns from name or default)
// Allocates a 16-byte BSTArray element (scrap allocator), zero-inits it, and assigns a string from *a2 or Default; returns index.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14090d080_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090d080_name {
    void* text;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090d080_name) == 0x8, "Struct_14090d080_name layout");
}

namespace {
// Struct_14090d080_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090d080_elem {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14090d080_elem) == 0x10, "Struct_14090d080_elem layout");
}

struct BSStr;
struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocGuard {
    void* vt;
    void* self;
    ~AllocGuard() {}
};
}

extern "C" unsigned sub_14090d080(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, Struct_14090d080_name* name /* src: GUESS (medium) */) {
    AllocGuard g = {(void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium) (allocator guard object on stack)
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, &g,  // src: GUESS (medium) (new element index)
                                                   self->capacity, 0x10);
    g.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    Struct_14090d080_elem* elem = (Struct_14090d080_elem*)((char*)self->data + ((unsigned long long)index << 4));  // src: GUESS (medium)
    elem->text = 0;
    elem->unk08 = 0;
    const char* str = name->text ? (char*)name->text : str_Empty_19;  // src: GUESS (low)
    BSString_Set_0d710(elem, str, 0);
    return index;
}
