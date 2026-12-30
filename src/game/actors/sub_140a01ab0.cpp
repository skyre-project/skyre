// name: Papyrus_Actor_RemoveFromAllFactions  // src: EXE (Papyrus native registration "Actor"."RemoveFromAllFactions")
// Reconstructs sub_140a01ab0 (rva 0xa01ab0)
#include "types/ExtraFactionChanges.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESActorBase.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/Actor.h"
struct Actor;
struct ExtraFactionChanges;
struct TESActorBase;
struct TESActorBaseData;
struct TESFaction;
struct TESNPC;

namespace {
// Struct_140a01ab0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01ab0_container {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a01ab0_container) == 0x78, "Struct_140a01ab0_container layout");
}

extern "C" long long ExtraDataList_AddFactionChangesExtra(void* self);  // 140170f10
extern "C" void ExtraDataList_GetFactionChangesExtra(void* a);  // 140171100
extern "C" void ExtraFactionChanges_ExpelFromAllFactions(ExtraFactionChanges* self, TESNPC* src);  // 140185ce0
extern "C" void FactionUtil_CopyFactionArray(void* self, void* src);  // 1401dc3e0
extern "C" void TESActorBaseData_SetFactionRank(TESActorBaseData* self, TESFaction* elem, unsigned char flag);  // 1401dd700
extern "C" long long Actor_UpdateCachedFactionData(Actor* self);  // 14069d120
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

namespace {
struct Tail {
    unsigned int size;
    __forceinline Tail() {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~Tail() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct SmallArray {
    int cap;
    int pad;
    union {
        long long* heap;
        long long local[128];
    } buf;
    Tail tail;

    __forceinline SmallArray() : cap(0x80000000), tail() {}
    __forceinline ~SmallArray() {
        if (cap < 0 || buf.heap != nullptr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            tail.size = 0;
        }
    }
    __forceinline long long* begin() {
        if (!tail.size) return nullptr;
        long long* p = buf.local;  // src: GUESS (low)
        if (cap >= 0) p = buf.heap;
        return p;
    }
    __forceinline long long* end() {
        if (!tail.size) return nullptr;
        long long* p = buf.local;  // src: GUESS (low)
        if (cap >= 0) p = buf.heap;
        return p + tail.size;
    }
};
}

extern "C" long long sub_140a01ab0(BSScript__Internal__VirtualMachine* a1, long long a2, Actor* self /* src: GUESS (medium) */) {
    self->AddChange(0x80000000u);
    TESActorBase* owner = Actor_GetActorBase(self);  // src: GUESS (low)
    if (owner && ((owner->actorData.actorBaseFlags >> 5) & 1) != 0) {
        Struct_140a01ab0_container* container = (Struct_140a01ab0_container*)*(char**)&self->data.objectReference;  // src: GUESS (low)
        SmallArray arr;  // src: GUESS (medium) (filled by BSSmallArray::AppendValidEntries)
        FactionUtil_CopyFactionArray(&arr.cap, &container->factions);
        for (long long* it = arr.begin(); it != arr.end(); ++it) {  // src: GUESS (medium) (array cursor)
            TESActorBaseData_SetFactionRank((TESActorBaseData*)((unsigned long long)owner + 0x30), (TESFaction*)*it, 0xFF);
        }
    } else {
        ExtraFactionChanges* handle = ((ExtraFactionChanges * (*)(char*)) ExtraDataList_GetFactionChangesExtra)((char*)&self->extraList);  // src: GUESS (low) [retyped handle -> ExtraFactionChanges: GUESS (confidence: low), read off the code]
        if (!handle) {
            ExtraDataList_AddFactionChangesExtra(&self->extraList);
            handle = ((ExtraFactionChanges * (*)(char*)) ExtraDataList_GetFactionChangesExtra)((char*)&self->extraList);
        }
        ExtraFactionChanges_ExpelFromAllFactions(handle, (TESNPC*)self->data.objectReference);
    }
    return Actor_UpdateCachedFactionData(self);
}
