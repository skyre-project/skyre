// name: ShowInventory_Execute  // src: EXE (script command table entry 142090420 "ShowInventory": its execute function)
// sub_140361630: ShowInventory console command handler
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <stdint.h>
#include <string.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names

namespace {
// Struct_140361630_subForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140361630_subForm {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESForm)
};
static_assert(sizeof(Struct_140361630_subForm) == 0x18, "Struct_140361630_subForm layout");
}

namespace {
// Struct_140361630_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140361630_extra {
    unsigned char _pad_0[0x10];
    unsigned int outfitFormID;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140361630_extra) == 0x18, "Struct_140361630_extra layout");
}

namespace {
struct Owner {
    void* form;
    void* extraList;
    int32_t countDelta;
    int32_t pad14;
};
typedef Owner ll;
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BaseExtraList_GetExtraByType_0x8e(char* a);  // 1401648b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" const char* TESForm_GetFullName(TESForm* form);  // 1401e8460
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" bool InventoryEntryData_HasExtra(char* self, unsigned char x);  // 1402286c0
extern "C" unsigned int ItemChange_GetSoulLevel(void** self);  // 140228b40
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" const char* TESSoulGem_GetSoulLevelName(unsigned int a1);  // 14028ef00
extern "C" const char* TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" unsigned char Actor_CanUseWeapon(Actor* self, TESObjectWEAP* rec, char ignore);  // 14068ac70
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c

extern "C" char DAT_141b58020;
extern "C" unsigned char DAT_1421a3788;
extern "C" void* DAT_1431dfb70;
extern "C" char* DAT_143230778;

extern "C" bool sub_140361630(SCRIPT_PARAMETER* a1, SCRIPT_FUNCTION__ScriptData* a2, char* reference /* src: GUESS (medium) */) {
    (void)a1;
    (void)((void*)a2);
    char* ref = reference;
    if (!reference) {
        ref = g_pPlayer;
        reference = ref;
        if (!ref)
            return true;
    }

    Actor* actor = (Actor*)((((TESObjectREFR*)ref)->formType == 0x3E) ? ref : nullptr);  // src: GUESS (confidence: low) (read off the code: member TESObjectREFR)
    int count = ((TESObjectREFR*)ref)->GetInventoryItemCount(0, 1);
    if (count <= 0)
        return true;

    const char* refName = nullptr;
    if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
        const char* s = (*(const char* (**)(void*))(*(uintptr_t*)ref + 0x190))(ref);
        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        if (s && strlen(s) != 0) {
            refName = (*(const char* (**)(void*))(*(uintptr_t*)ref + 0x190))(ref);
            goto got_ref_name;
        }
    }
    refName = TESObjectREFR_GetBaseFullName(ref);

got_ref_name:
    ConsoleLog_PrintLine(
        g_pConsoleLog,
        "%s (%08X) has %i items:",
        refName,
        ((TESObjectREFR*)ref)->formID,
        count);

    for (int idx = 0; idx < count; ++idx) {
        ll* entry = (ll*)((TESObjectREFR*)ref)->GetInventoryItemAt(idx, 0);
        if (entry) {
            TESObjectWEAP* item = (TESObjectWEAP*)entry->form;
            if (item) {
                char outfitBuf[256];
                outfitBuf[0] = 0;

                void** node = (void**)entry->extraList;
                if (node) {
                    do {
                        void** nextSlot = node + 1;
                        if (!*nextSlot && !*node)
                            break;
                        Struct_140361630_extra* extra = (Struct_140361630_extra*)BaseExtraList_GetExtraByType_0x8e((char*)*node);
                        if (extra) {
                            TESForm* outfitForm = TESForm_GetFormByNumericID(extra->outfitFormID);
                            if (outfitForm) {
                                const char* outfitId = outfitForm->GetFormEditorID();
                                crt_sprintf_s_18990(outfitBuf, 0x100, " - Outfit '%s'", outfitId);
                            }
                        }
                        node = (void**)*nextSlot;
                    } while (node);
                }

                unsigned char formType = item->formType;
                if (formType == 0x1A) {
                    const char* itemName;
                    if ((unsigned int)item->GetEditorIDLength())
                        itemName = item->GetFormEditorID();
                    else
                        itemName = TESForm_GetFullName(item);

                    unsigned int formId = item->formID;
                    ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
                    const char* wornStr = ItemChange_GetWorn((char*)entry) ? " - Worn" : &str_Empty_19;
                    unsigned int itemCount = InventoryEntryData_GetCountDelta((char*)entry);
                    ConsoleLog_PrintLine(
                        con,
                        "%d - %s (%08X) (%.0f,%0.2f%%)%s%s",
                        itemCount,
                        itemName,
                        formId,
                        100.0,
                        100.0,
                        wornStr,
                        outfitBuf);

                    for (unsigned int j = 0; j < item->soundLevel; ++j) {
                        Struct_140361630_subForm* subForm = (Struct_140361630_subForm*)((char**)item->templateWeapon)[j];
                        if (subForm) {
                            const char* edid = "BAD EDITOR ID";
                            if (!g_BGSBipedModelList_ResolveListFormRef_flag) {
                                g_BGSBipedModelList_ResolveListFormRef_flag = 1;
                                const char* s = (*(const char* (**)(void*))(*(uintptr_t*)subForm + 0x190))(subForm);
                                g_BGSBipedModelList_ResolveListFormRef_flag = 0;
                                if (s && (unsigned int)strlen(s) != 0)
                                    edid = (*(const char* (**)(void*))(*(uintptr_t*)subForm + 0x190))(subForm);
                            }
                            ConsoleLog_PrintLine(
                                g_pConsoleLog,
                                "  ---> %s (%08X)",
                                edid,
                                subForm->formID);
                        }
                    }
                } else if (formType == 0x29) {
                    const char* equipStr = &str_Empty_19;
                    if (actor && !Actor_CanUseWeapon(actor, item, 1))
                        equipStr = " [CANNOT EQUIP]";

                    const char* itemName;
                    if ((unsigned int)item->GetEditorIDLength())
                        itemName = item->GetFormEditorID();
                    else
                        itemName = TESForm_GetFullName(item);

                    unsigned int formId = item->formID;
                    ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
                    const char* wornLeftStr = InventoryEntryData_HasExtra((char*)entry, 0x17) ? " - Worn Left" : &str_Empty_19;
                    const char* wornStr = InventoryEntryData_HasExtra((char*)entry, 0x16) ? " - Worn" : &str_Empty_19;
                    unsigned int itemCount = InventoryEntryData_GetCountDelta((char*)entry);
                    ConsoleLog_PrintLine(
                        con,
                        "%d - %s (%08X) (%.0f,%0.2f%%)%s%s%s%s",
                        itemCount,
                        itemName,
                        formId,
                        100.0,
                        100.0,
                        wornStr,
                        wornLeftStr,
                        equipStr,
                        outfitBuf);
                } else {
                    unsigned int hasName = item->GetEditorIDLength();
                    if (formType == 0x34) {
                        const char* itemName;
                        if (hasName)
                            itemName = item->GetFormEditorID();
                        else
                            itemName = TESForm_GetFullName(item);

                        unsigned int formId = item->formID;
                        ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
                        unsigned int soulLvl = ItemChange_GetSoulLevel((void**)entry);
                        const char* soulName = TESSoulGem_GetSoulLevelName(soulLvl);
                        unsigned int itemCount = InventoryEntryData_GetCountDelta((char*)entry);
                        ConsoleLog_PrintLine(
                            con,
                            "%d - %s (%08X) (%s)%s",
                            itemCount,
                            itemName,
                            formId,
                            soulName,
                            outfitBuf);
                    } else {
                        const char* itemName;
                        if (hasName)
                            itemName = item->GetFormEditorID();
                        else
                            itemName = TESForm_GetFullName(item);

                        unsigned int formId = item->formID;
                        ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
                        const char* wornLeftStr = InventoryEntryData_HasExtra((char*)entry, 0x17) ? " - Worn Left" : &str_Empty_19;
                        const char* wornStr = InventoryEntryData_HasExtra((char*)entry, 0x16) ? " - Worn" : &str_Empty_19;
                        unsigned int itemCount = InventoryEntryData_GetCountDelta((char*)entry);
                        ConsoleLog_PrintLine(
                            con,
                            "%d - %s (%08X)%s%s%s",
                            itemCount,
                            itemName,
                            formId,
                            wornStr,
                            wornLeftStr,
                            outfitBuf);
                    }
                }
                ref = reference;
            }
            InventoryEntryData_dtor(entry);
            operator_delete_sized((__int64)entry, 0x18);
        }
    }
    return true;
}
