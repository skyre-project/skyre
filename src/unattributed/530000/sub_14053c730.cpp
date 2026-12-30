// name: Quest_CompareByPriority  // src: GUESS (confidence: low) (three-way comparator on byte at quest+0xde, used by heap sub_14053c7c0; key field unidentified)
// sub_14053c730: comparator for the quest heap (sub_14053c7c0): a, b point at quest pointers; orders by the byte at
// quest+0xde. null a sorts as 0 / 1 (1 when b non-null), null b -> -1, otherwise -1 when a's byte > b's, 1 when
// smaller, 0 when equal.

namespace {
struct Struct_14053c730_questA;
struct Struct_14053c730_questA;
}

namespace {
// Struct_14053c730_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c730_a {
    Struct_14053c730_questA* questA;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14053c730_a) == 0x8, "Struct_14053c730_a layout");
}

namespace {
// Struct_14053c730_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c730_b {
    Struct_14053c730_questA* questB;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14053c730_b) == 0x8, "Struct_14053c730_b layout");
}

namespace {
// Struct_14053c730_questA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c730_questA {
    unsigned char _pad_0[0xDE];
    unsigned char sortKey;  // DE  src: GUESS (medium)
    unsigned char _pad_DF[0x1];
};
static_assert(sizeof(Struct_14053c730_questA) == 0xE0, "Struct_14053c730_questA layout");
}

extern "C" int sub_14053c730(Struct_14053c730_a* a /* src: GUESS (medium) */, Struct_14053c730_b* b /* src: GUESS (medium) */) {
    Struct_14053c730_questA* questA = a->questA;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (medium)
    Struct_14053c730_questA* questB = b->questB;  // src: GUESS (medium)
    if (questA) {
        if (questB) {
            // byte at +0xde is the sort key; field name unknown
            unsigned char keyA = questA->sortKey;  // src: GUESS (low)
            unsigned char keyB = questB->sortKey;  // src: GUESS (low)
            if (keyA <= keyB) {
                result = keyA < keyB;
                return result;
            }
        }
        return -1;
    }
    if (questB) result = 1;
    return result;
}
