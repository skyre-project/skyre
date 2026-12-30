// ExtraRagDollData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRagDollData.h
#include "types/ExtraRagDollData.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140181e30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140181e30_self {
    unsigned char _pad_0[0x10];
    void* ragDollData;  // 10  src: GUESS (low) (field of ExtraRagDollData)
};
static_assert(sizeof(Struct_140181e30_self) == 0x18, "Struct_140181e30_self layout");
}
struct Opaque_140181dc0_owned;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e9d58[];
extern "C" char DAT_1417e5f20[];
extern "C" void RagDollData_dtor(void*);  // 14024b110
extern "C" bool RagDollData_Compare(void* a, void* b);  // 14024b470

// sub_14017d720  name: ExtraRagDollData::~ExtraRagDollData  // src: COMMONLIB (vtable slot 0x0: ~ExtraRagDollData() override)
// sub_14017d720: calls sub_140181dc0, conditionally calls sub_1415a743c when bit0 of flags is set, returns self.
void* ExtraRagDollData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d720);
    ExtraRagDollData* self /* src: GUESS (medium) */ = this;
    self->Destruct();  // src: GUESS (low)
    // bit0 of flags selects whether the object memory is freed after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_140181dc0  name: ExtraRagDollData::~ExtraRagDollData  // src: EXE (stores the vtables ExtraRagDollData -> BSExtraData into its object in this order (RTTI))
void** ExtraRagDollData::Destruct() {
    SKD_FN(140181dc0);
    ExtraRagDollData* self = this;
    Opaque_140181dc0_owned* owned = (Opaque_140181dc0_owned*)(self->ragDollData);  // src: GUESS (medium)
    ((void**)self)[0] = ExtraRagDollData_vftable_2;  // slot 0 = vtable pointer, set to the base vtable
    if (owned) {
        RagDollData_dtor(owned);
        // sized release of the owned 0x20-byte block
        ((void (*)(void*, unsigned))operator_delete_sized)(owned, 0x20u);
        ((void**)self)[0] = BSExtraData_vftable;
    } else {
        ((void**)self)[0] = BSExtraData_vftable;
    }
    return (void**)BSExtraData_vftable;
}

// sub_140181e30  name: ExtraRagDollData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_140181e30: returns whether a1->[0x10] and a2->[0x10] match (via sub_14024b470) or, if a1->[0x10] is null, whether a2->[0x10] is non-null.
bool ExtraRagDollData::IsNotEqual(BSExtraData* rhs /* src: GUESS (medium) */) {
    SKD_FN(140181e30);
    ExtraRagDollData* self /* src: GUESS (medium) */ = this;
    // +0x10 is past the header's known members (vtbl, next), so it is read by raw offset
    void* data = self->ragDollData;  // src: GUESS (low) field at +0x10 of this ExtraData
    if (data)
        return RagDollData_Compare(data, ((Struct_140181e30_self*)rhs)->ragDollData) != 0;
    return ((Struct_140181e30_self*)rhs)->ragDollData != 0;
}
