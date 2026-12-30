// name: EquipItem_Execute  // src: EXE (script command table entry 1420834f0 "EquipItem": its execute function)
// Reconstruct sub_14035c2d0: Actor equip/unequip script command handler
#include "types/TESBoundObject.h"
#include "types/InventoryChanges.h"
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct Actor;
struct TESBoundObject;

namespace {
// Struct_14035c2d0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035c2d0_actor {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14035c2d0_actor) == 0x78, "Struct_14035c2d0_actor layout");
}

namespace {
struct Owner;
}

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void ExtraCannotWear_ctor(void* list, bool set);  // 1401604f0
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* a);  // 140228e80
extern "C" char ExtraDataList_HasExtra(void* self, unsigned int a);  // 1402410c0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" long long BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, Actor* actor, TESBoundObject* form, void* filterRef, unsigned int param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" void sub_1407481c0(void* a);
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int is_ref);  // 1415a97da

extern "C" char DAT_14183e600[];
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420abeb8;
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" void* DAT_1431a42f8;
extern "C" char* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Node {
    char* data;
    Node* next;
};

struct Owner {
    void* f0;
    Node* head;
    void* f10;
    ~Owner() {
        InventoryEntryData_dtor(this);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

struct TempBSString {
    char* data;
    uint32_t len_cap;
    uint32_t pad;

    __forceinline TempBSString() : data(nullptr), len_cap(0) {}
    __forceinline ~TempBSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

}  // namespace

// Parses the command's parameters, then equips or unequips the form on the target actor.
extern "C" bool sub_14035c2d0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* extra5 /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, double* scriptCtx /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    TESBoundObject* form = nullptr;  // src: GUESS (medium)
    int flag1 = 0;  // src: GUESS (low)
    int slot = 4;  // src: GUESS (medium)
    int flag2 = 0;  // src: GUESS (low)

    if (!Script_ParseParameters((char*)self, (char*)data, off, refr, (long long)extra4, extra5, (long long)script, &form, &flag1, &slot, &flag2)) {
        return false;
    }

    if (refr) {
        Struct_14035c2d0_actor* actor = (Struct_14035c2d0_actor*)RTDynamicCast_a97da(refr, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium)
        bool bFlag1 = flag1 > 0;  // src: GUESS (low)
        unsigned int count = 1;  // src: GUESS (low)

        if (form && actor) {
            InventoryChanges* inv = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&actor->extraList);  // src: GUESS (medium)
            bool doEquip = true;  // src: GUESS (medium)
            if (inv) {
                Owner* entry = (Owner*)inv->GetInventoryItem(form, 0);  // src: GUESS (medium)
                if (entry) {
                    for (Node* i = entry->head; i; i = i->next) {
                        BaseExtraList* exList = (BaseExtraList*)(i->data);  // src: GUESS (medium)
                        if (!exList) {
                            break;
                        }
                        if (((ExtraDataList*)exList)->IsWorn(1, 0)) {
                            if ((slot != 0 || !ExtraDataList_HasExtra(exList, 0x17)) &&
                                (slot != 1 || !ExtraDataList_HasExtra(exList, 0x16))) {
                                ExtraCannotWear_ctor(exList, bFlag1);
                                doEquip = false;
                                break;
                            }
                        }
                    }
                    if ((unsigned char)(char)form->formType == 0x2a) {
                        count = InventoryEntryData_GetCountDelta(entry);
                    }
                    delete entry;
                    if (!doEquip) {
                        return true;
                    }
                } else {
                    inv->AddItem(form, nullptr, 1, 0);
                }
            }

            long long equipSlot = (slot == 0) ? BGSEquipSlot_GetLeftHandSlot() : BGSEquipSlot_GetRightHandSlot();  // src: GUESS (medium)
            ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, (Actor*)actor, form, 0, count, equipSlot, 1, bFlag1, 1, 0);

            if ((char*)actor == g_pPlayer && flag2 == 0) {
                TempBSString msg;
                const char* sfx = sEquipItemOnPlayer;  // src: GUESS (low)
                const char* name = form->GetFullName();  // src: GUESS (medium)
                FormatString_27190(&msg, "%s %s.", name, sfx);
                const char* text = str_Empty_19;  // src: GUESS (medium)
                if (msg.data) {
                    text = msg.data;
                }
                SendHUDMessage_ShowHUDMessage(text, nullptr, true);
                sub_1407481c0(g_pPlayer);
            }
        }
    }
    return true;
}
