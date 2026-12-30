// name: MagicFavorites_GetHotkeyIndex  // src: GUESS (confidence: medium) (the index of a form in the hot key array at +0x28, or -1)
// sub_140951260: find pointer a2 in array at self+0x28 (count at self+0x38); returns index or (char)-1
// Opaque_140951260_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140951260_a2;

namespace {
// Struct_140951260_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140951260_s {
    unsigned char _pad_0[0x28];
    void* hotkeys;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned int hotkeyCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140951260_s) == 0x40, "Struct_140951260_s layout");
}
extern "C" char sub_140951260(Struct_140951260_s* self, Opaque_140951260_a2* form /* src: GUESS (medium) */) {
    Struct_140951260_s* s = self;
    unsigned n = s->hotkeyCount;
    unsigned i = 0;
    unsigned idx = 0xFFFFFFFF;
    if (n) {
        do {
            unsigned cur = i;
            if (idx != 0xFFFFFFFF) break;
            idx = cur;
            i++;
            if (((void**)s->hotkeys)[cur] != form)
                idx = 0xFFFFFFFF;
        } while (i < n);
    }
    if (idx != 0xFFFFFFFF)
        return idx;
    return 0xFF;
}
