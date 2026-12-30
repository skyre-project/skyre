// name: GetCreationClubContentId  // src: GUESS (confidence: medium) (matches the file name of a path with the 74-entry Creation Club table and returns that entry's ContentId, else an empty one)
#include <string.h>
// Splits path, appends ext to fname, matches against 74-entry name table; dispatches to sub_140605370 or sub_14125ac80; returns a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406041b0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406041b0_a0_el {
    unsigned char unk00[0x98];  // 00
};
}

namespace {
// Struct_1406041b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406041b0_entry_2 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406041b0_entry_2) == 0xA0, "Struct_1406041b0_entry_2 layout");
}

namespace {
// Struct_1406041b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406041b0_entry {
    unsigned char _pad_0[0x8];
    unsigned short lenField;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406041b0_entry) == 0xA, "Struct_1406041b0_entry layout");
}

// Opaque_1406041b0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406041b0_self;

extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, size_t);
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void GetCreationClubEntryContentId(void* entry, void* self);  // 140605370
extern "C" char DAT_143211c28[];
extern "C" char DAT_143211bb0[];
extern "C" char DAT_141b58020[];

extern "C" void* sub_1406041b0(Opaque_1406041b0_self* self /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */) {
    int index;  // src: GUESS (medium) table index, counts up to 74
    char name[272];  // src: GUESS (medium) base filename from _splitpath_s
    char ext[272];  // src: GUESS (medium) extension from _splitpath_s
    if (path) {
        index = 0;
        _splitpath_s(path, nullptr, 0, nullptr, 0, name, 0x104u, ext, 0x104u);
        char* dst = name - 1;  // src: GUESS (medium) write cursor at end of name
        while (*++dst != 0);
        {
            size_t k = 0;  // src: GUESS (high) copy index
            char c;  // src: GUESS (high) current char copied
            do {
                c = ext[k];
                dst[k] = c;
                k++;
            } while (c != 0);
        }
        Struct_1406041b0_entry* entry = (Struct_1406041b0_entry*)g_InitCreationClubContentTable_data_2;  // src: GUESS (medium) current 0x98-byte table entry
        for (;;) {
            unsigned long long len;  // src: GUESS (medium) length of entry name
            unsigned short lenField = entry->lenField;  // src: GUESS (medium) 0xFFFF means strlen
            if (lenField == 0xFFFF) {
                len = -1;
                do
                    ++len;
                while (((char*)*(void**)entry)[len]);
            } else {
                len = lenField;
            }
            if ((int)len > 0) {
                const char* cmp = str_Empty_19;  // src: GUESS (low) fallback name when entry string is null
                if (*(void**)entry)
                    cmp = (const char*)*(void**)entry;
                if (!_strnicmp(name, cmp, (size_t)(int)len))
                    break;
            }
            ++index;
            entry = (Struct_1406041b0_entry*)((Struct_1406041b0_entry_2*)entry)->unk98;
            if (index >= 0x4a)
                goto LABEL_15;
        }
        GetCreationClubEntryContentId((char*)&((Struct_1406041b0_a0_el*)g_BSPlatform_ContentId_4)[(long long)index], self);
    } else {
    LABEL_15:
        BSPlatform_ContentId_ctor_5ac80(self);
    }
    return self;
}
