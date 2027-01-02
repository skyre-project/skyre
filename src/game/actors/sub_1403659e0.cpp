// name: RemoveFromAllFactions_Execute  // src: EXE (script command table entry 142088fe0 "RemoveFromAllFactions": its execute function)
// sub_1403659e0: scans an object's child list, dispatches per-entry handler sub_1401dd700, and returns 1.
#include "types/ExtraFactionChanges.h"
#include "types/TESActorBaseData.h"
#include "types/TESActorBase.h"
#include "types/Actor.h"
#include "types/BaseExtraList.h"
#include "skd_ints.h"
struct Actor;
struct ExtraFactionChanges;
struct TESActorBase;
struct TESActorBaseData;
struct TESFaction;
struct TESNPC;

extern "C" void ExtraDataList_GetFactionChangesExtra(void* a);  // 140171100
extern "C" void ExtraFactionChanges_ExpelFromAllFactions(ExtraFactionChanges* self, TESNPC* src);  // 140185ce0
extern "C" void FactionUtil_CopyFactionArray(void* self, void* src);  // 1401dc3e0
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" long long ExtraDataList_AddFactionChangesExtra(void* a);  // 140170f10
extern "C" long long Actor_UpdateCachedFactionData(Actor* a);  // 14069d120
extern "C" void TESActorBaseData_SetFactionRank(TESActorBaseData* self, TESFaction* v, unsigned char b);  // 1401dd700

namespace {
struct Guard17 {
    unsigned v;
    Guard17() { BSTArrayBase_ctor(&v); }
    ~Guard17() { BSTArrayBase_dtor_e0ca0(&v); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1403659e0(long long a1, long long a2, char* obj /* src: GUESS (medium) */) {
    Actor* ref = 0;  // src: GUESS (low)
    if (obj) {
        ref = (Actor*)((obj[0x1A] == 0x3E) ? obj : 0);
        if (ref) {
            ref->AddChange(0x80000000u);
            TESActorBase* handle = Actor_GetActorBase(ref);  // src: GUESS (low)
            TESActorBase* entry = handle;  // src: GUESS (low)
            if (handle && ((unsigned char)(entry->actorData.actorBaseFlags >> 5) & 1)) {
                TESActorBase* childList = (TESActorBase*)ref->data.objectReference;  // src: GUESS (low)
                // ONE 0x410 small array (retail rsp0-0x418): header arrHeader, inline storage inlineStorage (+0x8), size block g
                // (+0x408, rsp0-0x10); sub_1401dc3e0 writes it to +0x40c
                struct {
                    int v15;
                    int pad;
                    unsigned long long v16[128];
                    Guard17 g;
                } arr;
                static_assert(sizeof(arr) == 0x410, "retail size");
                int& arrHeader = arr.v15;
                arrHeader = 0x80000000;
                Guard17& g = arr.g;
                FactionUtil_CopyFactionArray(&arr, &childList->factions);
                unsigned long long* storageStart = (unsigned long long*)*(unsigned long long*)&g;
                unsigned long long(&inlineStorage)[128] = arr.v16;
                storageStart = (unsigned long long*)inlineStorage[0];
                int headerCopy = arrHeader;
                u64 remaining = g.v;
                unsigned long long* iterStart;
                if (g.v) {
                    iterStart = inlineStorage;
                    if (arrHeader >= 0)
                        iterStart = storageStart;
                } else {
                    iterStart = 0;
                }
                for (;;) {
                    unsigned long long* iterEnd;
                    if ((unsigned)remaining) {
                        unsigned long long* iterBase = inlineStorage;
                        if (headerCopy >= 0)
                            iterBase = storageStart;
                        iterEnd = &iterBase[remaining];
                    } else {
                        iterEnd = 0;
                    }
                    if (iterEnd == iterStart)
                        break;
                    TESActorBaseData_SetFactionRank(&static_cast<TESActorBaseData&>(*(entry)), (TESFaction*)*iterStart++, 0xFF);
                    remaining = g.v;
                    storageStart = (unsigned long long*)inlineStorage[0];
                    headerCopy = arrHeader;
                }
                if (headerCopy < 0 || storageStart) {
                    BSTSmallArrayHeapAllocatorCore_Deallocate(&arr);
                    g.v = 0;
                }
            } else {
                BaseExtraList* sp = (BaseExtraList*)&ref->extraList;
                ExtraFactionChanges* found = (ExtraFactionChanges*)((void* (*)(char*))ExtraDataList_GetFactionChangesExtra)((char*)sp);  // src: GUESS (medium)
                if (!found) {
                    ExtraDataList_AddFactionChangesExtra(sp);
                    found = (ExtraFactionChanges*)((void* (*)(char*))ExtraDataList_GetFactionChangesExtra)((char*)sp);
                }
                ExtraFactionChanges_ExpelFromAllFactions(found, (TESNPC*)ref->data.objectReference);
            }
            Actor_UpdateCachedFactionData(ref);
        }
    }
    return 1;
}
