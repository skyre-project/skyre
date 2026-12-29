// name: Papyrus_Actor_EquipItem  // src: EXE (Papyrus native registration "Actor"."EquipItem")
// Equip an item onto an actor: validate the form, locate/attach its 3D node, run the equip path and optional notification.
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/BaseExtraList.h"
#include "types/Struct_140a00040.h"
#include "types/Struct_1407309b0.h"
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/Struct_1401bb0c0.h"
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESBoundObject;
struct TESForm;
struct PlayerCharacter;
struct Owner;
struct VObj;
extern "C" void* DAT_1431a42f8;
extern "C" long long DAT_1431df300;
extern "C" const char* DAT_1420abeb8;
extern "C" char DAT_14183e600[];
extern "C" char DAT_141b58020[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void ExtraCannotWear_ctor(void* list, bool set);  // 1401604f0
extern "C" bool ExtraDataList_IsWorn(void* self, char a, char b);  // 140164630
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" const char* TESForm_GetFullName(TESForm* form);  // 1401e8460
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* a);  // 140228e80
extern "C" void ActorEquipManager_EquipObject_dc310(void* param_1, Actor* param_2, TESBoundObject* param_3, void* param_4, unsigned int param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" void sub_1407481c0(void* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140a00040(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned msgFlags /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESObjectARMO* item /* src: GUESS (high) */, char setFlag /* src: GUESS (low) */, char silent /* src: GUESS (low) */) {
    InventoryChanges* equipList;  // src: GUESS (medium)
    char slotFree;  // src: GUESS (low)
    unsigned equipFlags;  // src: GUESS (low)
    Struct_140a00040* found;  // src: GUESS (medium)
    Struct_1407309b0* node;  // src: GUESS (medium)
    BaseExtraList* nodeObj;  // src: GUESS (medium)
    char* defaultText;  // src: GUESS (medium)
    char* formName;  // src: GUESS (medium)
    char* msgText;  // src: GUESS (medium)
    char* msgPtr;  // src: GUESS (medium)
    struct {
        char* a;
        unsigned b;
    } msgStr_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    char*& msgStr = msgStr_s.a;  // src: GUESS (medium)
    if (!item) {
        self->PostErrorToLogger_2("Cannot equip a None item", msgFlags, 2);
        return;
    }
    if (!item->IsBoundObject()) {
        SkyrimScript_LogFormError((const TESForm*)item, "has no 3d and cannot be equipped", self, msgFlags, 2);
        return;
    }
    equipList = (InventoryChanges*)ExtraDataList_GetInventoryChanges((void*)((long long)actor + 0x70));
    slotFree = 1;
    equipFlags = 1;
    if (equipList) {
        found = (Struct_140a00040*)equipList->GetInventoryItem(item, 0);
        if (!found) {
            equipList->AddItem(item, 0, 1, 0);
        } else {
            // attach the node to the first free slot, then clear the flag
            for (node = (Struct_1407309b0*)found->unk08; node; node = (Struct_1407309b0*)node->unk08) {
                nodeObj = (BaseExtraList*)node->unk00;
                if (!nodeObj || !slotFree) break;
                if (ExtraDataList_IsWorn(nodeObj, 1, 0)) {
                    ExtraCannotWear_ctor(nodeObj, setFlag);
                    slotFree = 0;
                }
            }
            if ((unsigned char)(char)item->formType == 0x2a)
                equipFlags = InventoryEntryData_GetCountDelta(found);
            InventoryEntryData_dtor(found);
            operator_delete_sized(found, 0x18);
            if (!slotFree)
                return;
        }
    }
    ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, actor, item, 0, equipFlags, 0, 1, setFlag, silent ^ 1, 0);
    if (((long long)actor) == TESObjectREFR_pPlayerRefr && !silent) {
        // notify the player with the item name
        msgStr = nullptr;
        defaultText = (char*)sEquipItemOnPlayer;
        formName = (char*)TESForm_GetFullName(item);
        FormatString_27190(&msgStr_s, str_SS_copy5, formName, defaultText);
        msgPtr = msgStr;
        msgText = str_Empty_19;
        if (msgPtr)
            msgText = msgPtr;
        SendHUDMessage_ShowHUDMessage(msgText, 0, true);
        sub_1407481c0(g_pPlayer);
        if (msgPtr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(msgPtr, false);
        }
    }
}
