// name: CompareU16StringLimited  // src: GUESS (confidence: low) (walks two zero-terminated u16 strings, bounded by a byte limit at str+0x30, returns sign of differen)
// Compares two zero-terminated u16 strings (a1 vs a2->ptr) with a byte-count limit from a1+0x30; returns sign bit of the difference.

namespace {
// Struct_140e4ef70_str: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4ef70_str {
    unsigned char _pad_0[0x30];
    unsigned char length[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4ef70_str) == 0x38, "Struct_140e4ef70_str layout");
}

namespace {
// Struct_140e4ef70_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4ef70_key {
    unsigned long long chars;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4ef70_key) == 0x10, "Struct_140e4ef70_key layout");
}
extern "C" int sub_140e4ef70(Struct_140e4ef70_str* str /* src: GUESS (medium) */, Struct_140e4ef70_key* key /* src: GUESS (low) */) {
    unsigned long long remaining = key->length;  // src: GUESS (medium) element count of key
    unsigned short* cursor = (unsigned short*)str;  // src: GUESS (medium) walking pointer into str
    unsigned long long limit = *((unsigned char*)str->length);  // src: GUESS (low) byte limit stored at str+0x30
    unsigned int limit32 = limit;  // src: GUESS (low) truncated limit, kept as result seed
    if (remaining) {
        unsigned int count = remaining;  // src: GUESS (low) original count for the limit check
        long long delta = key->chars - (unsigned long long)str;  // src: GUESS (medium) offset from str to key string
        int otherCh;  // src: GUESS (low) char read through delta
        int selfCh;  // src: GUESS (low) char read at cursor
        do {
            otherCh = *(unsigned short*)((char*)cursor + delta);
            selfCh = *cursor++;
            if (!--remaining || !otherCh) break;
            if (otherCh != selfCh) goto LABEL_11;
            --limit;
        } while (limit);
        if (otherCh == selfCh && limit && remaining) return (limit32 - count) >> 0x1f;
    LABEL_11:
        limit32 = selfCh - otherCh;
    }
    return limit32 >> 0x1f;
}
