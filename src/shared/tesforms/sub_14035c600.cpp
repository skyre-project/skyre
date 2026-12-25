// name: UnequipItem_Execute  // src: EXE (script command table entry 142083540 "UnequipItem": its execute function)
// sub_14035c600: Script command handler for setting item/reference ownership and crime status
#include "types/TESBoundObject.h"
#include "types/MemoryManager.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BaseExtraList.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names

namespace {
struct Owner;
struct LNode;
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" BaseExtraList* ExtraDataList_ctor(char* self);  // 140157420
extern "C" void ExtraCannotWear_ctor(BaseExtraList* list, bool set);  // 1401604f0
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void ItemChange_AddExtraDataHead(char* p1, void** p2, bool p3);  // 140228290
extern "C" void* TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(LNode** list, void* key, unsigned char flagA, unsigned char flagB);  // 140234260
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" long long BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* param_1, Actor* param_2, long long param_3, long long param_4, unsigned param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10, long long param_11);  // 1406dcb00
extern "C" void sub_1407481c0(char* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int is_ref);  // 1415a97da

extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_143230778;
extern "C" const char* DAT_1420abed0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct ExtraDataListObj {
    char pad[0x20];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ExtraDataListObj() {
        ExtraDataList_ctor((char*)this);
    }
};

struct ListNode {
    char* item;
    ListNode* next;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ListNode(char* it) : item(it), next(nullptr) {}
};

struct Owner {
    void* pad0;
    ListNode* head;
    void* pad1;
    __forceinline ~Owner() {
        InventoryEntryData_dtor(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct BSString {
    const char* data;
    unsigned int len;
    __forceinline BSString() : data(nullptr), len(0) {}
    __forceinline ~BSString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate((void*)data, false);
        }
    }
};

}  // namespace

extern "C" bool sub_14035c600(SCRIPT_PARAMETER* params /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* scriptArg4 /* src: GUESS (low) */, Script* scriptArg5 /* src: GUESS (low) */, ScriptLocals* scriptCtx /* src: GUESS (low) */, double* unusedFlags /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    TESBoundObject* form = nullptr;  // src: GUESS (medium) parsed form argument
    int flag1 = 0;  // src: GUESS (medium) parsed count, sign gives set/clear
    int flag2 = 4;  // src: GUESS (medium) selects reason; 0 picks first reason
    int flag3 = 0;  // src: GUESS (medium) suppresses message when nonzero

    if (!Script_ParseParameters((char*)params, (char*)data, off, self, (long long)scriptArg4, scriptArg5, (long long)scriptCtx, &form, &flag1, &flag2, &flag3)) {
        return false;
    }

    if (!self) {
        return true;
    }

    Actor* actor = (Actor*)RTDynamicCast_a97da(self, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) actor reference from self
    bool bFlag1 = flag1 > 0;  // src: GUESS (medium) set-or-clear state

    if (form) {
        if (!actor) {
            return true;
        }
        LNode** inv = (LNode**)TESObjectREFR_GetInventoryChanges((char*)self);  // src: GUESS (medium) item list of self
        if (!inv) {
            return true;
        }
        BaseExtraList* entry = InventoryChanges_WearingObject(inv, form, 0, 0);  // src: GUESS (medium) matching list entry
        if (!entry) {
            return true;
        }
        ExtraCannotWear_ctor(entry, false);
        long long reason = (flag2 == 0) ? BGSEquipSlot_GetLeftHandSlot() : BGSEquipSlot_GetRightHandSlot();  // src: GUESS (low) reason id
        ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, (long long)form, 0, 1, reason, 1, bFlag1, 1, 0, 0);
        if (((char*)actor) == g_pPlayer && flag3 == 0) {
            BSString str;
            const char* suffix = sUnequipItemOnPlayer;  // src: GUESS (low) message suffix text
            const char* name = form->GetFullName();  // src: GUESS (medium) form display name
            FormatString_27190(&str, "%s %s.", name, suffix);
            const char* msg = str.data ? str.data : "";  // src: GUESS (medium) HUD message text
            SendHUDMessage_ShowHUDMessage(msg, nullptr, true);
            sub_1407481c0(g_pPlayer);
        }
    } else {
        InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)self);  // src: GUESS (medium) item list of self
        if (!inv) {
            return true;
        }
        Owner* owner = (Owner*)inv->GetInventoryItem(form, 0);  // src: GUESS (medium) owner record
        if (!owner) {
            return true;
        }
        ListNode* head = owner->head;
        if (head) {
            if (head->item) {
                ExtraCannotWear_ctor((BaseExtraList*)(head->item), bFlag1);
            } else {
                char* newList = (char*)new ExtraDataListObj();  // src: GUESS (medium) new extra data list
                ExtraCannotWear_ctor((BaseExtraList*)newList, bFlag1);
                ListNode* h = owner->head;
                if (newList) {
                    if (h->item) {
                        ListNode* node = new ListNode(h->item);
                        node->next = h->next;
                        h->next = node;
                    }
                    h->item = newList;
                }
            }
        } else {
            char* newList = (char*)new ExtraDataListObj();  // src: GUESS (medium) new extra data list
            ExtraCannotWear_ctor((BaseExtraList*)newList, bFlag1);
            ItemChange_AddExtraDataHead((char*)owner, (void**)newList, true);
        }
        delete owner;
    }

    return true;
}
