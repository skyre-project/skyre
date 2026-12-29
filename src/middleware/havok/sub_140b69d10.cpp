// name: hkpThinBoxMotion::hkpThinBoxMotion_140b69d10  // src: EXE (constructor, RTTI: sets the vtable of hkpThinBoxMotion)
// sub_140b69d10 -- base ctor call, store kind byte 6 at +0x10, install vtable; returns self.
extern "C" void hkpBoxMotion_ctor_69320(void* self, void*, void*);  // 140b69320
extern "C" char vtbl_1419eb9d8[];

struct Opaque_140b69d10_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b69d10_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
namespace {
struct Obj_sub_140b69d10 {
    void* __vftable;
    unsigned char _pad_8[0x8];
    unsigned char unk10;
};
}
extern "C" void* sub_140b69d10(Obj_sub_140b69d10* self, Opaque_140b69d10_a2* position /* src: GUESS (low) */, Opaque_140b69d10_a3* rotation /* src: GUESS (low) */) {
    hkpBoxMotion_ctor_69320(self, position, rotation);
    self->unk10 = 6;
    self->__vftable = vtbl_1419eb9d8;
    return self;
}
