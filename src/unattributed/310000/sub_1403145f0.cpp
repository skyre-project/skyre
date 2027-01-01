// name: NiTMapBase::~NiTMapBase  // src: GUESS (confidence: low) (sets vptr, calls base dtor, then frees member at +0x10; a destructor body, owning class unclear)
// sub_1403145f0: NiTMapBase-derived dtor thunk; set vptr, base dtor, free member at +0x10
#include "global_names.h"  // global names

namespace {
// Struct_1403145f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403145f0_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* hashTable;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403145f0_self) == 0x18, "Struct_1403145f0_self layout");
}
extern "C" char DAT_14182c3d0[];
extern "C" long long NiTMapBase_RemoveAll_15600(void* a);  // 140315600
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_1403145f0(Struct_1403145f0_self* self /* src: GUESS (high) */) noexcept {
    try {
        self->vtbl = NiTMapBase_NiTPointerAllocator_int64_int_BSSimpleList_TESObjectREFR_Ptr_Ptr_vftable;
        NiTMapBase_RemoveAll_15600(self);
        crt_NiFree(self->hashTable);
    } catch (...) {
        throw;
    }
}
