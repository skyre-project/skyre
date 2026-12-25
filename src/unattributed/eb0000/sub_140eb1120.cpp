// name: BSFixedString::operator<<  // src: LE_MAP (??6BSFixedString@@QAEABV0@PBD@Z, LE matcher callgraph_x candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140eb1120 -- BSFixedString assign-from-C-string: *self = intern(str), releasing the old
// value. Hash = case-folded table-driven CRC (16-bit table DAT_141a41960, h = (h>>8) ^ tbl[(c^h)&0xff]);
// the pool lookup/insert sub_140eb2bb0(&entry, str, hash, len) returns the pool entry whose
// string data lives at +0x18. The previous value is released by sub_140eb2360(&old).
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" const unsigned short DAT_141a41960[];
extern "C" void BucketTable_FindOrInsertString(u64* entry, const char* str, unsigned hash, unsigned len);  // 140eb2bb0
extern "C" void BSStringPool_Entry_release8(u64* old);  // 140eb2360

extern "C" u64* sub_140eb1120(u64* self, const char* str /* src: GUESS (high) input C string to intern */) {
    u64 oldValue = *self;  // src: GUESS (high) previous BSFixedString handle, released below
    u64 poolString = 0;  // src: GUESS (medium) pool entry + 0x18, the interned char data
    if (str) {
        unsigned hash = 0;  // src: GUESS (high) running case-folded CRC of the input
        unsigned len = 0;  // src: GUESS (high) character count of the input
        const char* cursor = str;  // src: GUESS (high) walks the input string
        int chr = *cursor;  // src: GUESS (medium) current input character
        while (chr) {
            unsigned code = (unsigned)chr;  // src: GUESS (low) unsigned copy of the character
            ++cursor;
            // Fold 'a'..'z' to upper case before hashing, so the pool key is case-insensitive.
            unsigned folded = (code - 0x61u <= 0x19u) ? code - 0x20 : code;  // src: GUESS (medium) case-folded character
            hash = (hash >> 8) ^ Table_TokenizeAndHash[(folded ^ hash) & 0xff];
            ++len;
            chr = *cursor;
        }
        u64 entry = 0;  // src: GUESS (medium) pool entry filled by the lookup/insert
        BucketTable_FindOrInsertString(&entry, str, hash, len);
        poolString = entry + 0x18;
    }
    *self = poolString;
    BSStringPool_Entry_release8(&oldValue);
    return self;
}
