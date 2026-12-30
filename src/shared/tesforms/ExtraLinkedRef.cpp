// ExtraLinkedRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLinkedRef.h
#include "types/ExtraLinkedRef.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140182bc0_rhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140182bc0_rhs {
    unsigned char _pad_0[0x10];
    unsigned char linkedRefs[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraLinkedRef)
    unsigned int linkedRefCount;                 // 28  src: GUESS (low) (field of ExtraLinkedRef)
};
static_assert(sizeof(Struct_140182bc0_rhs) == 0x2C, "Struct_140182bc0_rhs layout");
}

namespace {
// Struct_140182bc0_ea: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140182bc0_ea {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140182bc0_ea) == 0x10, "Struct_140182bc0_ea layout");
}

extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void QuickSortArray_8e190(void* hdr);  // 14018e190
namespace {
inline char* e27b_elems(char* hdr /* src: GUESS (medium) */) {
    int flag = *(int*)hdr;  // src: GUESS (medium)
    return flag >= 0 ? *(char**)(hdr + 8) : hdr + 8;
}
}

// sub_14017cf80  name: ExtraLinkedRef::~ExtraLinkedRef  // src: COMMONLIB (vtable slot 0x0: ~ExtraLinkedRef() override = default)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSExtraData-style init: optional release of +0x10 handle, zero +0x28, set vftable, conditional free if (flags & 1).
ExtraLinkedRef* ExtraLinkedRef::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cf80);
    void* handle;  // src: GUESS (medium) - +0x18 pointer or inline buffer address
    char* arrayHeader;  // src: GUESS (medium) - address of the +0x28 member
    // Sign of the +0x10 word selects inline storage vs. heap pointer.
    if (this->linkedRefs.unk00 >= 0)
        handle = this->linkedRefs.unk08;
    else
        handle = &this->linkedRefs.unk08;
    if (handle) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->linkedRefs);  // src: GUESS (low)
        arrayHeader = (char*)&this->linkedRefCount;
        this->linkedRefCount = 0;
    } else {
        arrayHeader = (char*)&this->linkedRefCount;
    }
    BSTArrayBase_dtor_e0ca0(arrayHeader);
    (*(void**)(this)) = BSExtraData_vftable;
    // Bit 0 requests the object's memory be freed (delete-style dtor).
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140182bc0  name: ExtraLinkedRef::IsNotEqual  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140182bc0 -- compare two 0x10-element arrays (each owner: count at +0x28, header at +0x10: flag dword + ptr/inline).
// Returns true when the arrays differ. Element = two qwords compared pairwise.
bool ExtraLinkedRef::IsNotEqual(BSExtraData* rhs /* src: GUESS (high) */) {
    SKD_FN(140182bc0);
    if (this->linkedRefCount != ((Struct_140182bc0_rhs*)rhs)->linkedRefCount) {
        return true;
    }
    // 0x10 is the start of the BSTSmallArray header (this->linkedRefs) on both objects.
    QuickSortArray_8e190(&this->linkedRefs);
    QuickSortArray_8e190(((Struct_140182bc0_rhs*)rhs)->linkedRefs);
    unsigned int n = this->linkedRefCount;  // src: GUESS (medium)
    bool same = false;  // src: GUESS (medium)
    if (((Struct_140182bc0_rhs*)rhs)->linkedRefCount == n) {
        same = true;
        for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (medium)
            if (!same) {
                break;
            }
            Struct_140182bc0_ea* ea = (Struct_140182bc0_ea*)(e27b_elems((char*)&this->linkedRefs) + (unsigned long long)i * 0x10);  // src: GUESS (medium)
            Struct_140182bc0_ea* eb = (Struct_140182bc0_ea*)(e27b_elems((char*)((Struct_140182bc0_rhs*)rhs)->linkedRefs) + (unsigned long long)i * 0x10);  // src: GUESS (medium)
            same = (ea->unk00 == eb->unk00) && (ea->unk08 == eb->unk08);
        }
    }
    return !same;
}
