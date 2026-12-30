// name: GASValue::SetUInt  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.975))
// sub_140de4c70: if *(u8*)self >= 5 call sub_140d0cd70(self); then set *(u8*)self = 4 and *(int*)(self+8) = v.

namespace {
// Struct_140de4c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4c70_self {
    unsigned char _pad_0[0x8];
    int intValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4c70_self) == 0xC, "Struct_140de4c70_self layout");
}
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140de4c70(Struct_140de4c70_self* self, int v) {
    if (((unsigned char*)self)[0] >= 5) {
        GASValue_DropRefs((unsigned char*)self);
    }
    ((unsigned char*)self)[0] = 4;
    self->intValue = v;
}
