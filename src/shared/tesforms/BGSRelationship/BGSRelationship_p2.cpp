// BGSRelationship: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRelationship.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSRelationship.cpp.
#include "types/BGSRelationship.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESNPC;

namespace {
// Struct_1403a5580_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a5580_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a5580_entry_2) == 0x10, "Struct_1403a5580_entry_2 layout");
}

namespace {
// Struct_1403a5580_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a5580_this {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1403a5580_this) == 0x10, "Struct_1403a5580_this layout");
}

namespace {
// Struct_1403a5580_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a5580_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a5580_entry) == 0x18, "Struct_1403a5580_entry layout");
}
extern "C" int TESActorBase_GetSex(TESNPC* p);  // 1403afeb0
extern "C" unsigned long long sub_140389790(void* p, int which, int v);
extern "C" void EmptyFunction_c8190(void*, void*);  // 1401c8190
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1403a4af0  name: BGSRelationship::GetParentAssociationLabel  // src: FO4_PDB (order: between 1403a48c0 and 1403a4b30; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 57, here 57)
// sub_1403a4af0 -- if the pointer at +0x20 and the one at +0x30 are both set, return
// sub_140389790(*(+0x30), 0, sub_1403afeb0(*(+0x20))); else 0.
unsigned long long BGSRelationship::GetParentAssociationLabel() {
    SKD_FN(1403a4af0);
    TESNPC* npc = this->npc1;  // src: GUESS (low)
    // assocType is re-read after the call below, so it is not cached in a local.
    if (npc != 0 && this->assocType != 0) {
        int assocKey = TESActorBase_GetSex(npc);  // src: GUESS (low)
        return sub_140389790(this->assocType, 0, assocKey);
    }
    return 0;
}

// sub_1403a5580  name: BGSRelationship::ClearNpcEntries  // src: GUESS (confidence: medium) (clears 0x18-byte entry array at npc1 and resets list fields)
// sub_1403a5580: clear a(n) array of 0x18-byte entries (release slot at +0x10), then reset a1's list fields.
void BGSRelationship::ClearNpcEntries() {
    SKD_FN(1403a5580);
    Struct_1403a5580_entry* entry = (Struct_1403a5580_entry*)this->npc1;  // src: GUESS (medium)
    if (entry) {
        int count = ((Struct_1403a5580_this*)this)->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_c8190(entry, ((Struct_1403a5580_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_1403a5580_entry*)this->npc1;
        }
        // one-time init guard for the memory manager before freeing the array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&((Struct_1403a5580_this*)this)->capacity = 0;
        this->npc1 = 0;
        ((Struct_1403a5580_this*)this)->unk0C = 0;
    } else {
        *(unsigned long long*)&((Struct_1403a5580_this*)this)->capacity = 0;
        ((Struct_1403a5580_this*)this)->unk0C = 0;
    }
}
