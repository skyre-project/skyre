// name: GetCreationClubTitle  // src: GUESS (confidence: high) (matches a file name with the Creation Club table ccBGSSSE..esl and returns the entry's second name, its title)
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140604300_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140604300_entry {
    unsigned char _pad_0[0x8];
    unsigned short nameLength;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x8E];
};
static_assert(sizeof(Struct_140604300_entry) == 0x98, "Struct_140604300_entry layout");
}
// sub_140604300: case-insensitive table lookup of String1 by name prefix; returns mapped string, default, or nullptr
extern "C" char DAT_143211c28[];
extern "C" char DAT_143211c38[];
extern "C" char DAT_141b58020[];

extern "C" const char* sub_140604300(const char* String1 /* src: GUESS (medium) */) {
    Struct_140604300_entry* entry = (Struct_140604300_entry*)g_InitCreationClubContentTable_data_2;  // src: GUESS (medium) table entry cursor, stride 0x98
    unsigned int index = 0;  // src: GUESS (high) loop counter, limit 0x4A
    const char* defaultValue = str_Empty_19;  // src: GUESS (medium) returned when no mapping exists
    for (;;) {
        unsigned short nameLength = entry->nameLength;  // src: GUESS (medium) 0xFFFF means strlen needed
        u64 length;  // src: GUESS (medium) prefix length to compare
        if (nameLength == 0xFFFF) {
            // length not stored in the record, so measure the entry's name
            length = 0xFFFFFFFFFFFFFFFFull;
            do
                ++length;
            while (((char*)*(char**)entry)[length]);
        } else {
            length = nameLength;
        }
        if ((int)length > 0) {
            const char* entryName = str_Empty_19;  // src: GUESS (low) empty-string fallback
            if (*(char**)entry)
                entryName = *(const char**)entry;
            if (!_strnicmp(String1, entryName, (int)length))
                break;
        }
        ++index;
        ++entry;
        if (index >= 0x4A)
            return nullptr;
    }
    u64 offset = 0x98ull * (int)index;  // src: GUESS (medium) byte offset of matched record
    return (*(char**)(g_InitCreationClubContentTable_data_3 + offset)) ? *(const char**)(g_InitCreationClubContentTable_data_3 + offset) : defaultValue;  // src: GUESS (low)
}
