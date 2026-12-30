// BGSConstructibleObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructibleObject.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSConstructibleObject.cpp.
#include "types/PlayerCharacter.h"
#include "types/BGSConstructibleObject.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14025e4e0_entry2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025e4e0_entry2 {
    unsigned char _pad_0[0x8];
    char* requiredItem;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025e4e0_entry2) == 0x10, "Struct_14025e4e0_entry2 layout");
}

// Opaque_14025e4e0_invData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025e4e0_invData;

// Opaque_14025e4e0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025e4e0_query;

namespace {
// Struct_14025e4e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025e4e0_entry {
    int entryCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* requiredItem;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025e4e0_entry) == 0x10, "Struct_14025e4e0_entry layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14180bfd0[];
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryUtils_ItemFilter_dtor(void* a);  // 14022b710
extern "C" int sub_140239600(char* a, char* b, void** c);
extern "C" int sub_14025e640(char* a, int b);

// sub_14025e4e0  name: BGSConstructibleObject::SetMenuArt  // src: FO4_PDB (?SetMenuArt@BGSConstructibleObject@@QEAAXPEAVBGSArtObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 4.5 above the next one)
// Scans a1's item-pointer array in two passes, then calls vfunc +0x2d0 on the global with a1+0x40 and a1+0x50.
char BGSConstructibleObject::Create() {
    SKD_FN(14025e4e0);
    Opaque_14025e4e0_invData* invData = (Opaque_14025e4e0_invData*)TESObjectREFR_GetInventoryChanges((char*)g_pPlayer);  // src: GUESS (low)
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int count = this->requiredItems.numContainerObjects;  // src: GUESS (medium)
    int matched = 0;  // src: GUESS (low)
    int required = 0;  // src: GUESS (low)
    // first pass: each required component must be available in inventory
    if (count) {
        do {
            Struct_14025e4e0_entry* entry = (Struct_14025e4e0_entry*)*(char**)((char*)this->requiredItems.containerObjects + 8 * i);  // src: GUESS (medium)
            int entryCount = entry->entryCount;  // src: GUESS (low)
            Opaque_14025e4e0_query* query = (Opaque_14025e4e0_query*)InventoryUtils_QuestItemFilter_vftable;  // src: GUESS (low)
            if (invData)
                matched = sub_140239600((char*)invData, (char*)entry->requiredItem, (void**)&query);
            else
                matched = 0;
            required = entryCount < 0 ? -entryCount : entryCount;
            InventoryUtils_ItemFilter_dtor(&query);
            if (matched < required)
                i = this->requiredItems.numContainerObjects;
            i = i + 1;
            count = this->requiredItems.numContainerObjects;
        } while (i < count);
        if (matched < required)
            return 0;
    }
    unsigned int j = 0;  // src: GUESS (high)
    // second pass: validate each entry with the helper; a failed check ends the scan
    if (count) {
        do {
            Struct_14025e4e0_entry2* entry2 = (Struct_14025e4e0_entry2*)*(unsigned int**)((char*)this->requiredItems.containerObjects + 8 * j);  // src: GUESS (medium)
            if (sub_14025e640(entry2->requiredItem, *(unsigned int*)entry2) != 1)
                j = this->requiredItems.numContainerObjects;
            j = j + 1;
        } while (j < this->requiredItems.numContainerObjects);
    }
    PlayerCharacter* owner = g_pPlayer;  // src: GUESS (low)
    ((void (*)(char*, char*, unsigned int, unsigned short, long long))(*(const PlayerCharacter_vtbl**)(owner))->AddObjectToContainer)(
        (char*)owner, (char*)this->createdItem, 0, this->data.numConstructed, 0);
    return 1;
}
