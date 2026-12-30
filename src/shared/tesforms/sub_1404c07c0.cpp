// name: BSTArray_ConstructVertexRange  // src: GUESS (confidence: medium) (zeroes `count` 12-byte elements from index `from`, returns end pointer)
// sub_1404c07c0 -- BSTArray<NavMesh vertex (0xC: 3 floats)> construct range: zero `count` elements from index `from`.

namespace {
// Struct_1404c07c0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c07c0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404c07c0_unk00_el) == 0xC, "Struct_1404c07c0_unk00_el layout");
}

namespace {
// Struct_1404c07c0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c07c0_elem {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1404c07c0_elem) == 0xC, "Struct_1404c07c0_elem layout");
}

namespace {
// Struct_1404c07c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c07c0_arr {
    Struct_1404c07c0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c07c0_arr) == 0x8, "Struct_1404c07c0_arr layout");
}
extern "C" char* sub_1404c07c0(Struct_1404c07c0_arr* arr, unsigned from, unsigned count) {
    Struct_1404c07c0_elem* elem = (Struct_1404c07c0_elem*)(arr->entries)[from].unk00;  // src: GUESS (medium)
    // Each 12-byte element: zero the first 8 bytes, then the trailing 4.
    for (unsigned long long remaining = count; remaining; --remaining, ++elem) {  // src: GUESS (medium)
        *(unsigned long long*)elem = 0;
        elem->unk08 = 0;
    }
    return (char*)elem;  // src: GUESS (low)
}
