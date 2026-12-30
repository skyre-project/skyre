// name: BSScript::Internal::ReadableStringTable::ReadString  // src: FO4_PDB (BSScript::Internal::ReadableStringTable::ReadString, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.17; callees same 1, other 1)
// sub_1414aaa10 -- ReadStringIndex -> BSFixedString: reads an index, looks it up in the loader string table
// (entry 16 B {const char* raw, BSFixedString lazy}, interned on first use) into a temporary, and on success
// copies the temporary into *out. Failed read / out of range -> the empty string (and false is returned).
#include "types/CompiledScriptStringTable.h"
#include "types/SkyrimScript__Store.h"

namespace {
// Struct_1414aaa10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aaa10_arr {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414aaa10_arr) == 0x20, "Struct_1414aaa10_arr layout");
}
extern "C" {
bool ReadStringIndex(void* strtab, void* store, unsigned* out);
void* InputEvent_QUserEvent_7eed0();
void BSFixedString_Release(void* fs);
char** BSFixedString_ctor_b0f90(char** out, const char* s);
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
char* BSFixedString_MoveAssign(void* dst, void* src);
char** BSFixedString_assign_b11e0(void* dst, void* src);
void BSFixedString_ctor_b1040(void* dst, void* src);
}

namespace {
struct Entry {
    const char* raw;
    char* lazy;
};
// BSFixedString holder; destructor releases the string.
struct FS {
    char* h;
    FS() : h(0) {}
    ~FS() { BSFixedString_Release(&h); }
};
}

extern "C" bool sub_1414aaa10(CompiledScriptStringTable* strtab /* src: GUESS (medium) */, SkyrimScript__Store* store /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */) {
    FS name;  // src: GUESS (medium) result string, copied to out on success
    unsigned idx = 0;  // src: GUESS (medium) string-table index read from the stream
    bool ok = ReadStringIndex(strtab, store, &idx);
    void* src;  // src: GUESS (medium) source string to copy from
    Struct_1414aaa10_arr* arr;  // src: GUESS (medium) loader table array
    if (ok && (arr = (Struct_1414aaa10_arr*)strtab->arena) != 0 && idx < arr->count) {
        Entry* e = &((Entry*)arr->entries)[(unsigned long long)idx];  // src: GUESS (medium) table entry
        char** lazy = &e->lazy;  // src: GUESS (medium) interned string slot
        if (e->raw && *e->raw) {
            // Intern the raw string on first use.
            if (!BSFixedString_length(lazy)) {
                FS tmp;  // src: GUESS (medium) temporary before interning
                BSFixedString_MoveAssign(lazy, BSFixedString_ctor_b0f90(&tmp.h, e->raw));
            }
        }
        src = lazy;
    } else {
        src = InputEvent_QUserEvent_7eed0();
    }
    BSFixedString_assign_b11e0(&name.h, src);
    if (ok) {
        FS copy;  // src: GUESS (medium) copy handed to the caller
        BSFixedString_ctor_b1040(&copy.h, &name.h);
        BSFixedString_assign_b11e0(out, &copy.h);
    }
    return ok;
}
