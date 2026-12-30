// name: _libpadSetMotionFilter  // src: FO4_PDB (_libpadSetMotionFilter, obj ?, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea4be0: look up object via sub_140ea47c0(a1, 0); store a2 at +0x48; return 0 or 0x8001002D on null.

namespace {
// Struct_140ea4be0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea4be0_v3 {
    unsigned char _pad_0[0x48];
    int flags;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ea4be0_v3) == 0x50, "Struct_140ea4be0_v3 layout");
}
extern "C" char* FindEntryById(int, int);  // 140ea47c0

extern "C" int sub_140ea4be0(int handle /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    Struct_140ea4be0_v3* entry = (Struct_140ea4be0_v3*)FindEntryById(handle, 0);
    if (!entry)
        return 0x8001002D;
    entry->flags = flags;
    return 0;
}
