// TESActorBaseData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESActorBaseData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESActorBaseData.cpp.
#include "types/TESActorBaseData.h"
#include "types/TESFaction.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/_nested.h"

namespace {
// Struct_1401dd650_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dd650_entry {
    unsigned char _pad_0[0x58];
    unsigned int factionFlags;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_1401dd650_entry_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401dd650_entry_2 {
    unsigned char _pad_0[0x8];
    long long rank;  // 08  src: GUESS (medium)
};
}

// sub_1401dd650  name: TESActorBaseData::GetFactionRank  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESActorBaseData::GetFactionRank: gives the rank of a faction in the list of ranks, fe without it; the conditions and the owner checks compare it)
// sub_1401dd650 -- search the 16-byte-entry array (+0x40, count +0x50) {key ptr, byte value} for the FIRST entry whose key ==
// target (and, when strict, whose key flag bit2 at +0x58 is clear); returns its value, else 0xfe.
// (iterator-state-machine form as compiled: after a hit the loop terminates on the next step.)
unsigned char TESActorBaseData::GetFactionRank(TESFaction* target /* src: GUESS (high) */, bool strict /* src: GUESS (medium) */) {
    SKD_FN(1401dd650);
    unsigned entryCount = this->factions.size;  // src: GUESS (medium) count at +0x50
    bool stepped = false;  // src: GUESS (low) iterator state flag
    bool more = false;  // src: GUESS (low) iterator has a current entry
    unsigned char result = 0xfe;  // src: GUESS (medium) default when no match
    long long* entry;  // src: GUESS (medium) current 16-byte entry
    if (entryCount == 0) {
        entry = 0;
        stepped = false;
    } else
        entry = ((long long*)this->factions.data);
    for (;;) {
        if (more) {
            more = false;
        } else {
            stepped = true;
            long long* entryEnd = entryCount ? (long long*)&((clib::FACTION_RANK*)this->factions.data)[(unsigned long long)entryCount] : 0;  // src: GUESS (medium) one past last entry
            more = (entryEnd != entry);
        }
        if (stepped) stepped = false;
        if (!more) return result;
        if (((long long)target) == *entry && (!strict || !((((Struct_1401dd650_entry*)(*entry))->factionFlags >> 2) & 1))) {
            result = ((Struct_1401dd650_entry_2*)entry)->rank;
            more = true;
            entry += 2;
        } else {
            more = false;
            entry += 2;
        }
    }
}
