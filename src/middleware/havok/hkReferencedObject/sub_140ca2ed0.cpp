// name: hkxNode::getNumDescendants  // src: GUESS (confidence: medium) (the number of children and, by itself again, of theirs)
// sub_140ca2ed0: recursively sums child counts over the pointer array at +0x40 (count at +0x48).

namespace {
// Struct_140ca2ed0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ca2ed0_a1 {
    unsigned char _pad_0[0x40];
    char* children;                        // 40  src: GUESS (medium)
    int childCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140ca2ed0_a1) == 0x50, "Struct_140ca2ed0_a1 layout");
}
extern "C" int sub_140ca2ed0(Struct_140ca2ed0_a1* node);

extern "C" int sub_140ca2ed0(Struct_140ca2ed0_a1* node /* src: GUESS (medium) */) {
    int total = node->childCount;
    int i = 0;
    if (total > 0) {
        long long off = 0;
        do {
            total += sub_140ca2ed0((Struct_140ca2ed0_a1*)(*(void**)(off + node->children)));
            off += 8;
            ++i;
        } while (i < node->childCount);
    }
    return total;
}
