// name: MessageBox_CompareSortOrder  // src: GUESS (confidence: medium) (three-way int compare of +0x48 on two records; the source comment ties it to the box queue sort)
// sub_140963ca0: compare two message box records by +0x48 (sort order of the queue, more than one box open)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.

namespace {
// Struct_140963ca0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140963ca0_a {
    unsigned char _pad_0[0x48];
    int sortKey;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140963ca0_a) == 0x50, "Struct_140963ca0_a layout");
}

extern "C" int sub_140963ca0(const Struct_140963ca0_a* a, const Struct_140963ca0_a* b) {
    int pa = (const int)a->sortKey;
    int pb = (const int)b->sortKey;
    return pa > pb ? 1 : pa < pb ? -1
                                 : 0;
}
