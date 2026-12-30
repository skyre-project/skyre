// name: HUDMenu::UpdateQuestTargetMarkers  // src: GUESS (confidence: medium) (called from HUDMenu::ProcessMessage; iterates quest target handles, checks teleport path refs, feeds)
// sub_14093b0b0: walks entry table (stride 0x18), validates handles and calls sub_14093c540 per match (the 64-bit result of sub_1403e2cf0 is kept as a pointer).
#include "types/Struct_14093b0b0.h"
#include "types/TESQuestTarget.h"

#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14093b0b0_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14093b0b0_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14093b0b0_entry_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093b0b0_entry_b {
    unsigned char _pad_0[0xDF];
    unsigned char questType;  // DF  src: GUESS (low)
};
}
struct TESQuest;
struct TESQuestTarget;

namespace {
// Struct_14093b0b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093b0b0_entry {
    unsigned char _pad_0[0x8];
    char* entryObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093b0b0_entry) == 0x18, "Struct_14093b0b0_entry layout");
}

// Opaque_14093b0b0_trackRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093b0b0_trackRef;

namespace {
// Struct_14093b0b0_entryObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093b0b0_entryObj {
    void* targets;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int arrayCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14093b0b0_entryObj) == 0x18, "Struct_14093b0b0_entryObj layout");
}

namespace {
// Struct_14093b0b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14093b0b0_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14093b0b0_self) == 0x28, "Struct_14093b0b0_self layout");
}

extern "C" unsigned char TESQuest_GetActive(TESQuest* a);  // 1403d0720
extern "C" unsigned int* TESQuestTarget_GetTargetRef(TESQuestTarget* self, void* out, char flag, TESQuest* src);  // 1403e2be0
extern "C" unsigned char IsHandleValid_99c00(void* a);  // 140999c00
extern "C" bool AreMarkersInSameWorld(const void* a);  // 14099a5a0
extern "C" bool Compass_AddTargetEntry(void* self, void* entries, void* outPos, void* handle, unsigned int a5);  // 14093c540

extern "C" char DAT_1420bc760[];
extern "C" char DAT_143258d90[];
extern "C" unsigned DAT_1432566ac;
extern "C" unsigned DAT_1432566a8;

extern "C" int sub_14093b0b0(Struct_14093b0b0_self* self /* src: GUESS (medium) */, Struct_14093b0b0* ctx /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: ctx -> Struct_14093b0b0)
    unsigned bits = 0;  // src: GUESS (low) -- bit 0 is a pending-visit flag
    Struct_14093b0b0_entry* entry = 0;  // src: GUESS (medium) -- current table entry
    unsigned outRef = 0;  // src: GUESS (low) -- out slot for sub_1403e2be0
    char* entryEnd = 0;  // src: GUESS (medium) -- one past the last entry
    char* entries = (char*)self->entries;  // src: GUESS (low)
    char* endEntry;  // src: GUESS (low) -- one past the last entry, used as loop end
    if (entries) {
        char found = 0;  // src: GUESS (low)
        entry = (Struct_14093b0b0_entry*)entries;
        entryEnd = (char*)&((Struct_14093b0b0_entries_el*)entries)[self->capacity];
        do {
            if ((char*)entry >= entryEnd) break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
    endEndEntryPlaceholder:
        endEntry = (char*)&((Struct_14093b0b0_entries_el*)entries)[self->capacity];
    } else {
        endEntry = 0;
    }
    if ((char*)entry == endEntry) return 1;
    do {
        Struct_14093b0b0_entryObj* entryObj = (Struct_14093b0b0_entryObj*)entry->entryObj;  // src: GUESS (low)
        char** cursor = entryObj->arrayCount ? (char**)entryObj->targets : 0;  // src: GUESS (medium) -- walks the handle array
        while (1) {
            bool needsVisit = false;  // src: GUESS (medium)
            if (bShowQuestMarkers_GamePlay[0] && ctx->markerCount < 0x10u) {
                unsigned long long arrayCount = entryObj->arrayCount;  // src: GUESS (low)
                bits |= 1u;
                char** arrayEnd = (unsigned)arrayCount ? (char**)entryObj->targets + arrayCount : 0;  // src: GUESS (low)
                if (cursor != arrayEnd) needsVisit = true;
            }
            if (bits & 1) bits &= 0xfffffffeu;
            if (!needsVisit) break;
            if (TESQuest_GetActive((TESQuest*)*(char**)entry)) {
                unsigned* resultRef = TESQuestTarget_GetTargetRef((TESQuestTarget*)*cursor, &outRef, 0, (TESQuest*)*(char**)entry);  // src: GUESS (medium)
                if (IsHandleValid_99c00(resultRef)) {
                    if (AreMarkersInSameWorld((char*)&((TESQuestTarget*)(*cursor))->teleportPath.spaces.data)) {
                        TESQuestTarget* target = (TESQuestTarget*)(*cursor);  // src: GUESS (low)
                        unsigned refCount = target->teleportPath.teleportRefs.size;  // src: GUESS (medium)
                        if ((refCount || target->teleportPath.spaces.size) &&
                            (g_BGSQuestObjective_SetState_flag[0] || ((Struct_14093b0b0_entry_b*)(*(char**)entry))->questType != 6)) {
                            unsigned resultKind = g_HUDMenu_UpdateQuestTargetMarkers_int;  // src: GUESS (low)
                            if (!refCount) resultKind = Compass_uiMarkerFrames;
                            unsigned trackOut = 0;  // src: GUESS (low)
                            Opaque_14093b0b0_trackRef* trackRef = (Opaque_14093b0b0_trackRef*)target->GetTrackingRef(&trackOut, (TESQuest*)*(char**)entry);  // src: GUESS (medium)
                            Compass_AddTargetEntry(ctx, ctx, &ctx->unk1260, trackRef, resultKind);
                        }
                    }
                }
            }
            ++cursor;
        }
        do {
            ++entry;
        } while ((char*)entry < entryEnd && !entry->next);
    } while ((char*)entry != endEntry);
    return 1;
}
