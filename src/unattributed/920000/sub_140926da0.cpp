// name: CompareInventoryEntriesByName  // src: GUESS (confidence: medium) (two-argument comparator resolves both entries' display names via GetDisplayName, then does a strcmp-)
struct InventoryEntryData;

namespace {
// Struct_140926da0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140926da0_lhs {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140926da0_lhs) == 0x8, "Struct_140926da0_lhs layout");
}

extern "C" char* ItemChange_GetDisplayFullName(InventoryEntryData* self);  // 140229670

// sub_140926da0: unsigned strcmp-like compare of two strings resolved via sub_140229670; returns -1/0/1.
extern "C" int sub_140926da0(Struct_140926da0_lhs* lhs /* src: GUESS (low) */, Struct_140926da0_lhs* rhs /* src: GUESS (low) */) {
    char* rhsStr = ItemChange_GetDisplayFullName((InventoryEntryData*)rhs->entry);  // src: GUESS (medium)
    unsigned char* lhsStr = (unsigned char*)ItemChange_GetDisplayFullName((InventoryEntryData*)lhs->entry);  // src: GUESS (medium)
    long long delta = (long long)rhsStr - (long long)lhsStr;  // src: GUESS (medium) (offset from lhs to rhs buffer)
    unsigned char ch;  // src: GUESS (medium) (current lhs byte)
    for (;;) {
        ch = *lhsStr;
        if (*lhsStr != lhsStr[delta])
            break;
        ++lhsStr;
        if (!ch)
            return 0;
    }
    return ch < lhsStr[delta] ? -1 : 1;
}
