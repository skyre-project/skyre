// name: MatchStringLists  // src: GUESS (confidence: medium) (compares list counts, then case-insensitively searches self's string list for each wanted string via)
// sub_140a6df30: case-insensitive check that every string in a2's list (+0x8, count +0x18) is found in a1's list (+0x50, count +0x60)
#include <windows.h>
#include <string.h>

namespace {
// Struct_140a6df30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6df30_self {
    unsigned char _pad_0[0x50];
    void* names;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int count;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140a6df30_self) == 0x68, "Struct_140a6df30_self layout");
}

namespace {
// Struct_140a6df30_wanted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6df30_wanted {
    unsigned char _pad_0[0x8];
    void* names;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int wantedCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a6df30_wanted) == 0x20, "Struct_140a6df30_wanted layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" bool sub_140a6df30(Struct_140a6df30_self* self /* src: GUESS (low) */, Struct_140a6df30_wanted* wanted /* src: GUESS (medium) */) {
    unsigned selfCount = self->count;  // src: GUESS (medium)
    unsigned wantedCount = wanted->wantedCount;  // src: GUESS (medium)
    if (selfCount != wantedCount)
        return 0;
    unsigned matchedCount = 0;  // src: GUESS (medium)
    unsigned wantedIndex = 0;  // src: GUESS (high)
    unsigned selfIndex;  // src: GUESS (high)
    const char* wantedString;  // src: GUESS (medium)
    if (wantedCount) {
        while (1) {
            selfIndex = 0;
            wantedString = ((const char**)wanted->names)[wantedIndex];
            if (selfCount)
                break;
        LABEL_6:
            wantedCount = wanted->wantedCount;
            if (++wantedIndex >= wantedCount)
                return matchedCount == wantedCount;  // src: GUESS (low)
        }
        while (_stricmp(((const char**)self->names)[selfIndex], wantedString)) {
            selfCount = self->count;
            if (++selfIndex >= selfCount)
                goto LABEL_6;
        }
        wantedCount = wanted->wantedCount;
        matchedCount = 1;
    }
    return matchedCount == wantedCount;  // src: GUESS (low)
}
