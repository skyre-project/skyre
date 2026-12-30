// name: CompareSmallBufferArrays  // src: GUESS (confidence: medium) (compares two arrays of 16-byte elements, count at +0x18, inline or pointer storage by flag sign, ret)
// sub_14018d7c0 -- equality of two small-buffer 0x10-element arrays (header at p+0, count at p+0x18, element data
// inline when the flag dword is negative, else pointer at +8). Returns true when all elements match.

namespace {
// Struct_14018d7c0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018d7c0_lhs {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14018d7c0_lhs) == 0x20, "Struct_14018d7c0_lhs layout");
}

namespace {
// Struct_14018d7c0_lhsElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018d7c0_lhsElem {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14018d7c0_lhsElem) == 0x10, "Struct_14018d7c0_lhsElem layout");
}

namespace {
inline char* e27b_elems_hdr(char* hdr /* src: GUESS (medium) */) {
    int flag = *(int*)hdr;
    return flag >= 0 ? *(char**)(hdr + 8) : hdr + 8;
}
}

extern "C" bool sub_14018d7c0(Struct_14018d7c0_lhs* lhs /* src: GUESS (medium) */, Struct_14018d7c0_lhs* rhs /* src: GUESS (medium) */) {
    unsigned int count = lhs->count;  // src: GUESS (medium)
    if (rhs->count != count) {
        return false;
    }
    if (count == 0) {
        return true;
    }
    bool allEqual = true;  // src: GUESS (medium)
    for (unsigned int idx = 0; idx < count && allEqual; ++idx) {  // src: GUESS (medium)
        Struct_14018d7c0_lhsElem* rhsElem = (Struct_14018d7c0_lhsElem*)(e27b_elems_hdr((char*)rhs) + (unsigned long long)idx * 0x10);  // src: GUESS (medium)
        Struct_14018d7c0_lhsElem* lhsElem = (Struct_14018d7c0_lhsElem*)(e27b_elems_hdr((char*)lhs) + (unsigned long long)idx * 0x10);  // src: GUESS (medium)
        allEqual = (rhsElem->unk00 == lhsElem->unk00) && (rhsElem->unk08 == lhsElem->unk08);
    }
    return allEqual;  // src: GUESS (low)
}
