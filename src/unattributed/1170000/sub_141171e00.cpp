// name: CharSet_MatchAllChars  // src: GUESS (confidence: low) (loops input chars, each must occur in the self+0x28 name, strlen when length word is 0xFFFF)
// Scans input string against self+0x28 name (length word at +0x30, 0xFFFF = strlen); returns match flag.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141171e00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141171e00_self {
    unsigned char _pad_0[0x28];
    void* nameBase;                        // 28  src: GUESS (low)
    unsigned short nameLenWord;               // 30  src: GUESS (low)
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_141171e00_self) == 0x38, "Struct_141171e00_self layout");
}

extern "C" char DAT_141b58020[];

extern "C" bool sub_141171e00(Struct_141171e00_self* self /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */) {
    const char* cursor = s;  // src: GUESS (medium)
    u64 inputLen = -1;  // src: GUESS (medium)
    do
        ++inputLen;
    while (s[inputLen]);
    const char* nameBase = str_Empty_19;  // src: GUESS (medium)
    bool matched = inputLen != 0;  // src: GUESS (medium)
    if (self->nameBase)
        nameBase = (const char*)self->nameBase;
    if (!inputLen)
        return matched;  // src: GUESS (low)
    do {
        if (!*cursor)
            break;
        unsigned short nameLenWord = self->nameLenWord;  // src: GUESS (medium)
        matched = false;
        unsigned int nameIdx = 0;  // src: GUESS (medium)
        do {
            unsigned int nameLimit;  // src: GUESS (medium)
            if (nameLenWord == 0xFFFF) {
                // 0xFFFF sentinel: measure the name with strlen
                u64 scanLen = -1;  // src: GUESS (low)
                do
                    ++scanLen;
                while (((const char*)self->nameBase)[scanLen]);
                nameLimit = scanLen;
            } else {
                nameLimit = nameLenWord;
            }
            if (nameIdx >= nameLimit)
                break;
            if (*cursor == nameBase[nameIdx])
                matched = true;
            nameIdx = nameIdx + 1;
        } while (!matched);
        ++cursor;
    } while (matched);
    return matched;  // src: GUESS (low)
}
