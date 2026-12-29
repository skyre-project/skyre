// name: IsObjectNullOrFlagged  // src: GUESS (confidence: low) (double-derefs arg, returns true if null or flag bytes at +0x1D0/+0x1D2 set)
// Checks if the double-dereferenced object is null or has neither flag at +0x1D2 nor +0x1D0 clear.

namespace {
// Struct_14147b3e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147b3e0_p {
    unsigned char _pad_0[0x1D0];
    char unk1D0;  // 1D0
    unsigned char _pad_1D1[0x1];
    char unk1D2;  // 1D2
    unsigned char _pad_1D3[0x5];
};
static_assert(sizeof(Struct_14147b3e0_p) == 0x1D8, "Struct_14147b3e0_p layout");
}
extern "C" bool sub_14147b3e0(char*** handle /* src: GUESS (high) */) {
    Struct_14147b3e0_p* p = (Struct_14147b3e0_p*)**handle;
    if (!p || p->unk1D2 || p->unk1D0)
        return true;
    return false;
}
