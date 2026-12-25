// name: Papyrus_Actor_UnequipItem  // src: EXE (Papyrus native registration "Actor"."UnequipItem")
// sub_140a03560: Papyrus Actor::UnequipItem native implementation
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/BaseExtraList.h"
#include <stdint.h>
#include "types/Struct_1406de5c0.h"

namespace {
struct LNode;
struct VObj;
}

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void ExtraCannotWear_ctor(void* list, bool set);  // 1401604f0
extern "C" LNode** TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(InventoryChanges* list, TESBoundObject* key, unsigned char flagA, unsigned char flagB);  // 140234260
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BaseExtraList;
struct InventoryChanges;
struct TESBoundObject;
struct TESForm;
extern "C" long long BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" unsigned long long ActorEquipManager_UnequipObject(Struct_1406de5c0* param_1, Actor* param_2, TESBoundObject* param_3, BaseExtraList* param_4, unsigned param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10, s64 param_11);  // 1406dcb00
extern "C" void sub_1407481c0(void* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420abed0;
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct BSString {
    char* data;
    unsigned int lenCap;

    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};
}

extern "C" void sub_140a03560(VObj* vm /* src: GUESS (medium) */, int stackId /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */,
                              bool forceUnequip /* src: GUESS (low) */, bool suppressMessage /* src: GUESS (medium) */) {
    if (item) {
        LNode** inv = TESObjectREFR_GetInventoryChanges((char*)actor);  // src: GUESS (medium) (inventory list of actor)
        if (inv) {
            if (item->IsBoundObject()) {
                BaseExtraList* entry1 = InventoryChanges_WearingObject((InventoryChanges*)inv, item, 0, 0);  // src: GUESS (medium)
                if (entry1) {
                    ExtraCannotWear_ctor(entry1, false);
                    ActorEquipManager_UnequipObject((Struct_1406de5c0*)ActorEquipManager_pInstance, actor, item, 0, 1, 0, 1, forceUnequip, 1, 0, 0);
                    if (((char*)actor) == TESObjectREFR_pPlayerRefr && !suppressMessage) {
                        BSString msg;  // src: GUESS (high) (formatted HUD text buffer)
                        const char* suffix = sUnequipItemOnPlayer;  // src: GUESS (medium) (format suffix global)
                        const char* name = item->GetFullName();  // src: GUESS (high) (item display name)
                        FormatString_27190(&msg, "%s %s.", name, suffix);
                        SendHUDMessage_ShowHUDMessage(msg.c_str(), nullptr, true);
                        sub_1407481c0(g_pPlayer);
                    }
                }
                BaseExtraList* entry2 = InventoryChanges_WearingObject((InventoryChanges*)inv, item, 0, 1);  // src: GUESS (medium)
                if (entry2) {
                    ExtraCannotWear_ctor(entry2, false);
                    Struct_1406de5c0* eqMan = (Struct_1406de5c0*)ActorEquipManager_pInstance;  // src: GUESS (medium) (ActorEquipManager global)
                    long long slot = BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low) (equip slot id)
                    ActorEquipManager_UnequipObject(eqMan, actor, item, 0, 1, slot, 1, forceUnequip, 1, 0, 0);
                    if (((char*)actor) == TESObjectREFR_pPlayerRefr && !suppressMessage) {
                        BSString msg;  // src: GUESS (high) (formatted HUD text buffer)
                        const char* suffix = sUnequipItemOnPlayer;  // src: GUESS (medium) (format suffix global)
                        const char* name = item->GetFullName();  // src: GUESS (high) (item display name)
                        FormatString_27190(&msg, "%s %s.", name, suffix);
                        SendHUDMessage_ShowHUDMessage(msg.c_str(), nullptr, true);
                        sub_1407481c0(g_pPlayer);
                    }
                }
            } else {
                SkyrimScript_LogFormError((const TESForm*)item, "has no 3d and cannot be unequipped", (BSScript__IVirtualMachine*)vm, stackId, 2);
            }
        } else {
            SkyrimScript_LogFormError((const TESForm*)actor, "does not have any inventory", (BSScript__IVirtualMachine*)vm, stackId, 2);
        }
    } else {
        (*(void (**)(VObj*, const char*, int, unsigned))(*(char**)vm + 0x10))(
            vm, "Cannot unequip a None item", stackId, 2);
    }
}
