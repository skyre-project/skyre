// name: hkpPointToPathConstraintData::ctor  // src: GUESS (confidence: medium) (the function sets the vtable of hkpPointToPathConstraintData and, when the flag is set, tears down the sub-object at +0x18 through sub_140b70360; it is the scalar deleting or base destructor)
// sub_140b50830: sets the vtable of a point-to-path constraint data object; when the flag is nonzero it also calls sub_140b70360 on the embedded sub-object at +0x18 with the pointer stored at +0x28.

#include <cstdint>

namespace {
// Struct_140b50830_constraint: the part of the constraint data this function touches; src: SHAPE (unk<offset>)
struct Struct_140b50830_constraint {
    void* vtbl;  // 00  // src: GUESS (high) (hkpPointToPathConstraintData vtable)
    unsigned char _pad_8[0x10];
    char* sub18;  // 18  // src: SHAPE (embedded sub-object, its address is passed on)
    unsigned char _pad_20[0x8];
    char* unk28;  // 28  // src: SHAPE (second argument of sub_140b70360)
};
static_assert(sizeof(Struct_140b50830_constraint) == 0x30, "Struct_140b50830_constraint layout");
}

extern "C" char vtbl_1419f3000;
extern "C" char* hkpBridgeConstraintAtom_init(char* a, char* b);  // 140b70360

extern "C" void* sub_140b50830(Struct_140b50830_constraint* self /* src: GUESS (high) */, int flag /* src: GUESS (high) */) {
    if (!self)
        return nullptr;
    self->vtbl = &vtbl_1419f3000;
    if (!flag)
        return &vtbl_1419f3000;
    return hkpBridgeConstraintAtom_init((char*)&self->sub18, self->unk28);
}
