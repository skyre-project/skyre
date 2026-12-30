// name: CompiledScriptLoader::ReadStringIndex  // src: GUESS (confidence: medium) (reads an index via sub_1414aab60, looks up the string table entry, interns a BSFixedString, assigns )
// sub_1414aa930 -- ReadStringIndex (docstring variant): read an index, look it up in the loader's string table
// (strtab+8 = array: +8 entries of 16 B {const char* raw, BSFixedString lazy}, +0x18 count), intern the lazy
// BSFixedString on first use and assign it to *out. Out of range / failed read -> the empty string.
#include "types/CompiledScriptStringTable.h"
#include "types/BSMemStorage.h"

namespace {
// Struct_1414aa930_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aa930_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414aa930_arr) == 0x20, "Struct_1414aa930_arr layout");
}
extern "C" {
bool ReadStringIndex(void* strtab, void* store, unsigned* out);
void* InputEvent_QUserEvent_7eed0();
void BSFixedString_Release(void* fs);
char** BSFixedString_ctor_b0f90(char** out, const char* s);
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
char* BSFixedString_MoveAssign(void* dst, void* src);
char** BSFixedString_assign_b11e0(void* dst, void* src);
}

namespace {
struct Entry {
    const char* raw;  // src: GUESS (medium) raw string pointer
    char* lazy;  // src: GUESS (medium) lazily interned BSFixedString
};
struct FS {
    char* h;  // src: GUESS (medium) BSFixedString handle held by the temporary
    FS() : h(0) {}
    ~FS() { BSFixedString_Release(&h); }
};
}

extern "C" bool sub_1414aa930(CompiledScriptStringTable* strtab /* src: GUESS (medium) string table loader */, BSMemStorage* store /* src: GUESS (medium) */, void* out /* src: GUESS (medium) destination BSFixedString */) {
    unsigned idx = 0;  // src: GUESS (high) index read from store
    bool ok = ReadStringIndex(strtab, store, &idx);  // src: GUESS (high) read succeeded
    void* src;  // src: GUESS (high) string to assign to out
    Struct_1414aa930_arr* arr;  // src: GUESS (medium) entry array from strtab+8
    if (ok && (arr = (Struct_1414aa930_arr*)strtab->arena) != 0 && idx < arr->count) {
        Entry* e = (Entry*)(arr->entries + ((unsigned long long)idx << 4));  // src: GUESS (medium) entry at idx
        char** lazy = &e->lazy;  // src: GUESS (medium) pointer to lazy BSFixedString slot
        if (e->raw && *e->raw) {
            if (!BSFixedString_length(lazy)) {
                FS tmp;  // src: GUESS (low) temporary holder for interned string
                BSFixedString_MoveAssign(lazy, BSFixedString_ctor_b0f90(&tmp.h, e->raw));
            }
        }
        src = lazy;
    } else {
        src = InputEvent_QUserEvent_7eed0();  // empty string fallback
    }
    BSFixedString_assign_b11e0(out, src);
    return ok;
}
