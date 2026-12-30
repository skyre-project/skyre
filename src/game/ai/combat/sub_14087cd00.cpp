// name: GetIndexInOwnerChildren  // src: GUESS (confidence: low) (walks owner's +0x160 child array comparing entries to self, returns index or -1)
// sub_14087cd00 -- index of `self` in its owner's (+0x160) small array of children (BSTSmallArray: count +0x190,
// heap pointer +0x170 when the capacity word +0x168 is non-negative, inline storage at +0x170 otherwise); -1 when
// there is no owner or `self` is not in it. Used as a callback by sub_14087a420.
// Written 2026-11-12 from the retail binary (was a PHASE1 stub returning 0).

namespace {
// Struct_14087cd00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087cd00_self {
    unsigned char _pad_0[0x160];
    char* parentNode;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087cd00_self) == 0x168, "Struct_14087cd00_self layout");
}

namespace {
// Struct_14087cd00_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087cd00_owner {
    unsigned char _pad_0[0x168];
    int childCapacity;  // 168  src: GUESS (medium)
    unsigned char _pad_16C[0x4];
    void* children;  // 170  src: GUESS (medium)
    unsigned char _pad_178[0x18];
    unsigned int childCount;  // 190  src: GUESS (medium)
    unsigned char _pad_194[0x4];
};
static_assert(sizeof(Struct_14087cd00_owner) == 0x198, "Struct_14087cd00_owner layout");
}
extern "C" unsigned sub_14087cd00(Struct_14087cd00_self* self) {
    Struct_14087cd00_owner* owner = (Struct_14087cd00_owner*)self->parentNode;  // src: GUESS (medium)
    if (!owner) return 0xffffffffu;
    unsigned n = owner->childCount;  // src: GUESS (medium)
    unsigned result = 0xffffffffu;  // src: GUESS (high)
    // Stop scanning once a match is found; result holds the index.
    for (unsigned i = 0; i < n && result == 0xffffffffu; ++i) {  // src: GUESS (high)
        char** items = owner->childCapacity >= 0 ? (char**)owner->children : (char**)&owner->children;  // src: GUESS (medium)
        result = items[i] == (char*)self ? i : 0xffffffffu;
    }
    return result;
}
