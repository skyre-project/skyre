// name: BSFixedString::BSFixedString(const char*)  // src: FO4_PDB (hashes the text without case and takes the entry of the string table, null for a null pointer; FO4 has this constructor)
// sub_140eb0f90 -- BSFixedString::BSFixedString(const char*): hash the string case-insensitively
// (table-driven CRC with a 16-bit entry table at 0x141a41960, ASCII a-z folded to upper case),
// intern it through the string-pool "get/create entry" helper (0x140eb2bb0), and store the
// entry's character data pointer (entry + 0x18) into *out.  NULL source -> NULL.
#include "global_names.h"  // global names

namespace {
// Struct_140eb0f90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0f90_entry {
    unsigned char _pad_0[0x18];
    unsigned char string[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140eb0f90_entry) == 0x20, "Struct_140eb0f90_entry layout");
}
extern "C" const unsigned short DAT_141a41960[];
extern "C" void* BucketTable_FindOrInsertString(void* out_entry /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, unsigned int hash /* src: GUESS (medium) */, int len /* src: GUESS (medium) */);  // 140eb2bb0

extern "C" char** sub_140eb0f90(char** out /* src: GUESS (high) */, const char* str /* src: GUESS (high) */) {
    *out = 0;
    if (str) {
        unsigned hash = 0;  // src: GUESS (high) running CRC state
        int len = 0;  // src: GUESS (high) character count
        const char* p = str;  // src: GUESS (high) read cursor
        int ch = *p;  // src: GUESS (medium) current character
        while (ch != 0) {
            unsigned c = ch;  // src: GUESS (medium) unsigned view of the char
            unsigned folded = (c - 0x61 <= 0x19) ? c - 0x20 : c;  // src: GUESS (high) ASCII upper-case fold
            ++p;
            ++len;
            hash = (hash >> 8) ^ Table_TokenizeAndHash[(folded ^ hash) & 0xff];
            ch = *p;
        }
        Struct_140eb0f90_entry* entry = 0;  // src: GUESS (high) pool entry returned by the intern helper
        BucketTable_FindOrInsertString(&entry, str, hash, len);
        *out = (char*)&entry->string;
    }
    return out;
}
