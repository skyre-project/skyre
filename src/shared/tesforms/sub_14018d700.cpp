// name: CompareSmallElementArrays  // src: GUESS (confidence: low) (compares count at +0x18, then 16-byte elements via inline-or-pointer buffer; no caller or owner clas)
// sub_14018d700 -- equality of two small-buffer 0x10-element arrays (header at p+0, count at p+0x18, element data
// inline when the flag dword is negative, else pointer at +8). Returns true when all elements match.

namespace {
// Struct_14018d700_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018d700_lhs {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14018d700_lhs) == 0x20, "Struct_14018d700_lhs layout");
}

namespace {
// Struct_14018d700_lhsElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018d700_lhsElem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14018d700_lhsElem) == 0x10, "Struct_14018d700_lhsElem layout");
}

namespace {
inline char* e27b_elems_hdr(char* hdr) {
    int flag = *(int*)hdr;
    return flag >= 0 ? *(char**)(hdr + 8) : hdr + 8;
}
}

extern "C" bool sub_14018d700(Struct_14018d700_lhs* lhs /* src: GUESS (medium) */, Struct_14018d700_lhs* rhs /* src: GUESS (medium) */) {
    unsigned int count = lhs->count;  // src: GUESS (medium) element count at +0x18
    if (rhs->count != count) {
        return false;
    }
    if (count == 0) {
        return true;
    }
    bool allEqual = true;  // src: GUESS (medium) running comparison result
    for (unsigned int index = 0; index < count && allEqual; ++index) {  // src: GUESS (medium) loop index
        Struct_14018d700_lhsElem* rhsElem = (Struct_14018d700_lhsElem*)(e27b_elems_hdr((char*)rhs) + (unsigned long long)index * 0x10);  // src: GUESS (medium) element of rhs
        Struct_14018d700_lhsElem* lhsElem = (Struct_14018d700_lhsElem*)(e27b_elems_hdr((char*)lhs) + (unsigned long long)index * 0x10);  // src: GUESS (medium) element of lhs
        allEqual = (rhsElem->unk00 == lhsElem->unk00) && (rhsElem->unk08 == lhsElem->unk08);
    }
    return allEqual;  // src: GUESS (low)
}
