// name: Havok_ForwardIfFlag20  // src: GUESS (confidence: low) (tests bit 0x20 of obj[0xb], else no-op; forwards to sub_140c2fa90)
// sub_140c31810 -- Havok: when bit 5 of byte a2+0xb is set, forward to sub_140c2fa90 (retail: conditional tail
// jump into it); otherwise nothing. asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).

// Opaque_140c2fa90_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fa90_a1;

namespace {
// Struct_140c31810_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c31810_obj {
    unsigned char _pad_0[0xB];
    unsigned char flags;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c31810_obj) == 0x10, "Struct_140c31810_obj layout");
}
extern "C" void hkPredGskAgent3_createZombie(Opaque_140c2fa90_a1* a1, unsigned char* header, unsigned short key);

// Forwards only when flag bit 0x20 at offset 0xB is set; otherwise a no-op.
extern "C" void sub_140c31810(Opaque_140c2fa90_a1* ctx /* src: GUESS (low) */, Struct_140c31810_obj* obj /* src: GUESS (low) */, unsigned short arg /* src: GUESS (low) */) {
    if (obj->flags & 0x20) hkPredGskAgent3_createZombie(ctx, (unsigned char*)obj, arg);
}
