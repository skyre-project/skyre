// name: TESQuest::SaveGameStaticData  // src: LE_MAP (?SaveGameStaticData@TESQuest@@SAXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks the 16-byte slot table at DAT_14209cc50, calling sub_140639a80/sub_140639f00 for each occupied slot.
// Header sub_140639cd0 (WriteVarInt) first writes the table count (DAT_14209cc34 - DAT_14209cc38).
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403d2b80_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d2b80_slot {
    unsigned char _pad_0[0x4];
    unsigned int entryData;                 // 04  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d2b80_slot) == 0x10, "Struct_1403d2b80_slot layout");
}

// Opaque_1403d2b80_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d2b80_param2;

extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* buf, unsigned v, unsigned z, int r);  // 140639a80
extern "C" unsigned int DAT_14209cc34;
extern "C" unsigned int DAT_14209cc38;
extern "C" char* DAT_14209cc50;

extern "C" long long sub_1403d2b80(BGSSaveGameBuffer* self /* src: GUESS (high) */, Opaque_1403d2b80_param2* param2 /* src: GUESS (low) */, void* param3 /* src: GUESS (low) */, void* param4 /* src: GUESS (low) */) {
    unsigned entryData;  // src: GUESS (medium) (second dword of occupied slot)
    self->SaveVariableSizedValue(g_TESQuest_int - g_TESQuest_int_2, param3, param4);
    char* table = g_TESQuest_pNode16_2;  // src: GUESS (medium) (slot table base)
    Struct_1403d2b80_slot* slot = 0;  // src: GUESS (medium) (current slot cursor)
    char* slotEnd = 0;  // src: GUESS (medium) (end of occupied-scan range)
    int hasTable = 0;  // src: GUESS (low) (flag passed to sub_140639a80)
    char found = 0;  // src: GUESS (medium) (occupied slot located)
    if (table) {
        hasTable = 1;
        slot = (Struct_1403d2b80_slot*)table;
        slotEnd = table + 0x10LL * g_TESQuest_int;
        do {
            if ((char*)slot >= slotEnd)
                break;
            if (slot->next)
                found = 1;
            else
                ++slot;
        } while (!found);
    }
    unsigned entryKey = 0;  // src: GUESS (medium) (first dword of occupied slot)
    char* endSlot;  // src: GUESS (medium) (one past last slot of table)
    for (;;) {
        endSlot = table ? table + 0x10LL * g_TESQuest_int : 0;
        if ((char*)slot == endSlot)
            break;
        if (slot) {
            entryKey = *(unsigned*)slot;
            entryData = slot->entryData;
        }
        BGSSaveGameBuffer_SaveFormID_39a80(self, entryKey, 0, hasTable);
        self->SaveDataEndian(&entryData, 4);
        do
            ++slot;
        while ((char*)slot < slotEnd && !slot->next);
        table = g_TESQuest_pNode16_2;
    }
    return (long long)endSlot;
}
