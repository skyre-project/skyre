// name: Havok_ForwardIfFlagBit5  // src: GUESS (confidence: low) (tests bit 0x20 of byte 0xb of the record, then tail-calls sub_140c2fa40; no names pin it down)
// sub_140c317f0 -- Havok: when bit 5 of byte a2+0xb is set, forward to sub_140c2fa40 (retail: conditional tail
// jump into it); otherwise nothing. asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).

// Opaque_140c2fa40_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fa40_unused;

namespace {
// Struct_140c317f0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c317f0_rec {
    unsigned char _pad_0[0xB];
    unsigned char flags;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c317f0_rec) == 0x10, "Struct_140c317f0_rec layout");
}
extern "C" void hkPredGskAgent3_commitPotential(Opaque_140c2fa40_unused* unused, unsigned char* table, unsigned short value);

// Only forwards when the flag byte at offset 0xb has bit 0x20 set.
extern "C" void sub_140c317f0(Opaque_140c2fa40_unused* ctx /* src: GUESS (low) */, Struct_140c317f0_rec* rec /* src: GUESS (low) */, unsigned short arg /* src: GUESS (low) */) {
    if (rec->flags & 0x20) hkPredGskAgent3_commitPotential(ctx, (unsigned char*)rec, arg);
}
