// name: TESForm::GetIndexedEntryName  // src: GUESS (confidence: low) (walks linked list at this+0xE0 by index, returns name via mode switch, falls back to "DUMMY")
// sub_1403b4840: list lookup at this+0xE0 by index, mode-dependent name getter with "DUMMY" fallback
#include "types/Struct_14020d100.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403b4840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b4840_self {
    unsigned char _pad_0[0xE0];
    unsigned char ranks[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b4840_self) == 0xE8, "Struct_1403b4840_self layout");
}
extern "C" char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" long long BGSLocalizedString_QLength(void* _byteswap_ulong);  // 14020d280
extern "C" char DAT_14185c0c8[];

extern "C" char* sub_1403b4840(Struct_1403b4840_self* self /* src: GUESS (high) */, int index /* src: GUESS (high) */, int mode /* src: GUESS (medium) */) {
    int entryIndex = 0;  // src: GUESS (high)
    Struct_14020d100* matchedEntry = 0;  // src: GUESS (medium)
    char*** listNode = (char***)&self->ranks;  // src: GUESS (medium)
    // walk the list until the requested index is found or the list ends
    if (listNode) {
        char** nextNode;  // src: GUESS (medium)
        do {
            nextNode = listNode[1];
            if (!nextNode && !*listNode)
                break;
            if (matchedEntry)
                goto LABEL_9;
            if (entryIndex == index)
                matchedEntry = (Struct_14020d100*)*listNode;
            ++entryIndex;
            listNode = (char***)nextNode;
        } while (nextNode);
    }
    if (matchedEntry) {
    LABEL_9:
        // mode 0 prefers the entry's primary name, mode 1 its secondary name at +8
        if (mode) {
            if (mode != 1)
                return str_DUMMY;
            if (BGSLocalizedString_QLength(&matchedEntry->femaleRankTitle))
                return SkipIDTagPrefix(&matchedEntry->femaleRankTitle);
        }
        if (BGSLocalizedString_QLength(matchedEntry))
            return SkipIDTagPrefix(matchedEntry);
        return str_DUMMY;
    }
    return str_DUMMY;
}
