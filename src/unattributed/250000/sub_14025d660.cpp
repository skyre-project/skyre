// name: ReleaseMemberAndBase  // src: GUESS (confidence: low) (calls one routine on self+8 then a second on self; looks like member cleanup followed by base teardo)
// sub_14025d660 -- sub_140eb1100(p+8); tail-call sub_14019adc0(p).

namespace {
// Struct_14025d660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025d660_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14025d660_self) == 0x10, "Struct_14025d660_self layout");
}
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0

extern "C" void sub_14025d660(Struct_14025d660_self* self /* src: GUESS (low) */) {
    BSFixedString_Release(&self->unk08);
    NiPointer_Release_9adc0(self);
}
