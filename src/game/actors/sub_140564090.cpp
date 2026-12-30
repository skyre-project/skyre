// name: CompareDwordKeyAt1C  // src: GUESS (confidence: low) (three-way unsigned compare of the dword at +0x1c of both args; sort comparator, owner class unknown)
// sub_140564090: sort comparator (sub_1405617a0) on the dword at +0x1c: b > a -> 1, b < a -> -1, equal -> 0 (unsigned).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov eax,[rcx+0x1c]; mov ecx,[rdx+0x1c]; cmp ecx,eax; jbe L; mov eax,1; ret; L: sbb eax,eax; ret

namespace {
// Struct_140564090_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140564090_lhs {
    unsigned char _pad_0[0x1C];
    unsigned int sortKey;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140564090_lhs) == 0x20, "Struct_140564090_lhs layout");
}

extern "C" int sub_140564090(Struct_140564090_lhs* lhs /* src: GUESS (low) */, Struct_140564090_lhs* rhs /* src: GUESS (low) */) {
    unsigned lhsKey = lhs->sortKey;  // src: GUESS (medium)
    unsigned rhsKey = rhs->sortKey;  // src: GUESS (medium)
    if (rhsKey > lhsKey)
        return 1;
    return rhsKey < lhsKey ? -1 : 0;
}
