// name: ListIsEmptyOrContainsName  // src: GUESS (confidence: low) (returns true for null/empty list at +0x48, else strcmp-matches entry strings against name)
// sub_141256c80 -- bethesda.net: true when the list at a1+0x48 is absent or empty, or when one of its 16-byte
// entries (array at +0x30, count dword at +0x40) has a string (first qword; null -> the empty string at
// 0x141b58020) equal to a2 (byte-wise strcmp); false otherwise. asm2cpp could not translate it: it tail-jumps into a shared tail inside another function's body (0x1412b83c0, the whole loop).
#include "global_names.h"  // global names

namespace {
// Struct_141256c80_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256c80_k {
    unsigned char firstChar;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141256c80_k) == 0x8, "Struct_141256c80_k layout");
}

namespace {
// Struct_141256c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141256c80_self {
    unsigned char _pad_0[0x48];
    void* list;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141256c80_self) == 0x50, "Struct_141256c80_self layout");
}

namespace {
// Struct_141256c80_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141256c80_list {
    unsigned char _pad_0[0x30];
    void* entries;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int entryCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141256c80_list) == 0x48, "Struct_141256c80_list layout");
}
namespace {
// Struct_141256c80_entry: a record only this function uses (one 16-byte list entry, string first); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_141256c80_entry {
    const char* name;  // 00  string (null = empty)  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141256c80_entry) == 0x10, "Struct_141256c80_entry layout");
}
extern "C" char DAT_141b58020[];

extern "C" bool sub_141256c80(Struct_141256c80_self* self /* src: GUESS (medium) */, const Struct_141256c80_k* name /* src: GUESS (medium) */) {
    Struct_141256c80_list* list = (Struct_141256c80_list*)self->list;  // src: GUESS (medium) (list pointer at +0x48)
    if (!list) return true;
    if (list->entryCount == 0) return true;
    unsigned n = list->entryCount;  // src: GUESS (low) (entry count dword at +0x40)
    Struct_141256c80_entry* it = (Struct_141256c80_entry*)list->entries;  // src: GUESS (low) (entry array iterator)
    Struct_141256c80_entry* end = it + (unsigned long long)n;  // src: GUESS (low) (one past last entry)
    for (; it != end; ++it) {
        const unsigned char* s = (const unsigned char*)(it->name ? it->name : str_Empty_19);  // src: GUESS (low) (entry string, null means empty string)
        const unsigned char* k = (const unsigned char*)name;  // src: GUESS (low) (cursor over name for strcmp)
        int d;  // src: GUESS (medium) (strcmp difference result)
        unsigned c;  // src: GUESS (medium) (current byte of name)
        do {
            c = *k++;
            d = (int)*s++ - (int)c;
        } while (d == 0 && c != 0);
        if (d == 0) return true;
    }
    return false;
}
