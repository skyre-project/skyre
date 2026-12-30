// name: FindActorIndexByFieldValue  // src: GUESS (confidence: low) (scans 0xA4-entry global table for entry whose +0x110 field equals target, returns index or -1)
#include "global_names.h"  // global names

namespace {
// Struct_140443200_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140443200_entry {
    unsigned char _pad_0[0x110];
    unsigned int fieldValue;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140443200_entry) == 0x118, "Struct_140443200_entry layout");
}
extern "C" char* DAT_14219dec8;
extern "C" __int64 sub_140443200(int targetValue /* src: GUESS (low) */) {
    unsigned int matchIndex = 0xFFFFFFFFu;  // src: GUESS (medium) (returned index, or -1 if not found)
    unsigned int i;  // src: GUESS (medium) (loop counter over 0xA4 entries)
    for (i = 0; i < 0xA4; ++i) {
        unsigned int curIndex = i;  // src: GUESS (medium) (copy of loop counter)
        if (matchIndex != 0xFFFFFFFFu) break;
        unsigned int fieldValue = 0xFFFFFFFFu;  // src: GUESS (medium) (value read from entry +0x110)
        Struct_140443200_entry* entry = (Struct_140443200_entry*)((char**)g_ActorValueList_ctor_pTable)[i + 1];  // src: GUESS (medium) (table entry, skipping slot 0)
        if (entry) fieldValue = entry->fieldValue;
        matchIndex = curIndex;
        if ((int)fieldValue != targetValue) matchIndex = 0xFFFFFFFFu;
    }
    return matchIndex;
}
