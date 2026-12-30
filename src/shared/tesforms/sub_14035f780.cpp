// name: ShowQuestObjectives_Execute  // src: EXE (script command table entry 142083ea0 "ShowQuestObjectives": its execute function)
// Retail evidence: Hex-Rays + asm call sites checked (sub_140344ca0(rcx, rdx, r8 = a8, r9 = a3, a4, a5, a6, &quest);
// sub_140391bf0(&entry [16 bytes copied with movups], &text); printf arguments r8 / r9 / stack as in the asm at +0xd4,
// +0x1f7, +0x20e, +0x2aa). Promoted from draft fk05 (2026-11-16, quest agent).
// sub_14035f780: ShowQuestObjectives (SQO) console command execution handler
#include "types/TESFullName.h"
#include "types/TESQuest.h"
#include "types/PlayerCharacter.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/MemoryManager.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14035f780_quest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035f780_quest {
    unsigned char _pad_0[0xF8];
    unsigned char objectives[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035f780_quest) == 0x100, "Struct_14035f780_quest layout");
}

namespace {
// Struct_14035f780_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035f780_obj_2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0xC];
    unsigned short unk1C;  // 1C
    unsigned char _pad_1E[0x2];
};
static_assert(sizeof(Struct_14035f780_obj_2) == 0x20, "Struct_14035f780_obj_2 layout");
}

namespace {
struct Struct_14035f780_obj;
}
namespace {
// Struct_14035f780_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035f780_node {
    Struct_14035f780_obj* objective;        // 00  src: GUESS (medium)
    Struct_14035f780_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035f780_node) == 0x10, "Struct_14035f780_node layout");
}

namespace {
// Struct_14035f780_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035f780_obj {
    unsigned char _pad_0[0x1C];
    unsigned short index;  // 1C  src: GUESS (medium)
    unsigned char _pad_1E[0x1];
    unsigned char state;  // 1F  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035f780_obj) == 0x20, "Struct_14035f780_obj layout");
}

struct BSStr;
struct MemoryManager;

extern "C" void* DAT_1431dfb70;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void BGSInstancedQuestObjective_GetDisplayText(void* self, void* a2);  // 140391bf0
extern "C" void BGSQuestInstanceText_ParseString(void* a, void* p, int n);  // 140399c40
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

struct BSStr {
    char* data;
    uint32_t sizeAndCap;

    __forceinline BSStr() : data(nullptr), sizeAndCap(0) {}
    __forceinline BSStr(const char* src) : data(nullptr), sizeAndCap(0) {
        BSString_Set_0d710(this, src, 0);
    }
    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = nullptr;
        }
    }
};

namespace {
struct ObjEntry {
    Struct_14035f780_obj_2* obj;
    uint32_t instance;
    uint32_t state;
};
}  // namespace

extern "C" bool sub_14035f780(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* scriptArg3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    Struct_14035f780_quest* quest = nullptr;
    if (!Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, scriptArg3, (long long)apContainer, apScript, (char*)apScriptLocals, &quest)) {
        return false;
    }

    if (quest) {
        Struct_14035f780_node* node = (Struct_14035f780_node*)&quest->objectives;
        while (node) {
            Struct_14035f780_obj* obj = node->objective;
            if (!obj) {
                break;
            }
            uint8_t state = obj->state;
            const char* statusStr;
            if ((uint8_t)(state - 2) <= 1u) {
                statusStr = "COMPLETED";
            } else {
                statusStr = (((state - 1) & 0xFB) == 0) ? "DISPLAYED" : "DORMANT";
            }
            char* text = SkipIDTagPrefix((char**)obj);
            ConsoleLog_PrintLine(g_pConsoleLog, "%i %s %s", (unsigned)obj->index, text, statusStr);
            node = node->next;
        }
    } else {
        TESQuest* curQuest = nullptr;
        PlayerCharacter* mgr = g_pPlayer;
        ObjEntry* it = nullptr;
        if (mgr->objectives.size != 0) {
            it = (ObjEntry*)mgr->objectives.data;
        }
        while (true) {
            uint32_t count = mgr->objectives.size;
            ObjEntry* end = count ? ((ObjEntry*)mgr->objectives.data + count) : nullptr;
            if (it == end) {
                break;
            }

            ObjEntry entry = *it;
            BSStr objText;
            BGSInstancedQuestObjective_GetDisplayText(&entry, &objText);

            char* entryQuest = entry.obj->unk08;
            if (entryQuest != (char*)curQuest || (curQuest && entry.instance != curQuest->currentInstanceID)) {
                if (curQuest) {
                    ConsoleLog_PrintLine(g_pConsoleLog, " ");
                }
                curQuest = (TESQuest*)(entry.obj)->unk08;
                TESFullName* fullNameComp = &static_cast<TESFullName&>(*curQuest);
                const char* rawName = fullNameComp->GetFullName();

                BSStr questTitle(rawName);
                BGSQuestInstanceText_ParseString(&questTitle, curQuest, entry.instance);

                const char* titleStr = questTitle.data ? questTitle.data : "";
                ConsoleLog_PrintLine(g_pConsoleLog, "== %s ==", titleStr);
                ConsoleLog_PrintLine(g_pConsoleLog, "( Instance: %d )", entry.instance);
            }

            const char* statusStr;
            if ((uint32_t)(entry.state - 2) <= 1u) {
                statusStr = "COMPLETED";
            } else {
                statusStr = (((entry.state - 1) & 0xFFFFFFFB) == 0) ? "DISPLAYED" : "DORMANT";
            }

            const char* textStr = objText.data ? objText.data : "";
            ConsoleLog_PrintLine(g_pConsoleLog, "%i %s %s", (unsigned)entry.obj->unk1C, textStr, statusStr);

            ++it;
            mgr = g_pPlayer;
        }
    }
    return true;
}
