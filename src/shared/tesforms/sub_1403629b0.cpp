// name: MarkForDelete_Execute  // src: EXE (script command table entry 1420874b0 "MarkForDelete": its execute function)
// sub_1403629b0: conditional register-and-link of a2/a3 object into global list; always returns 1
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
struct PlayerCharacter;

namespace {
struct Struct_1403629b0_linkNode;
}

namespace {
// Struct_1403629b0_linkNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403629b0_linkNode {
    void* unk00;                        // 00
    Struct_1403629b0_linkNode* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403629b0_linkNode) == 0x10, "Struct_1403629b0_linkNode layout");
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfbd8;
extern "C" void* DAT_1431dfbe0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char sub_1403629b0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* param2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */) {
    if (form) {
        if ((((form->formFlags) >> 5) & 1) == 0 && (void*)form != g_pPlayer) {
            form->SetDelete(true);
            if (!TESForm_GetFile(form, 0) && !TESObjectREFR_GetRefPersists(form)) {
                TESForm_SetInGameFormFlags(form, 1, true);
                if (g_Script_data_3) {
                    // push onto the global deferred-delete list (head DAT_1431dfbd8, tail DAT_1431dfbe0)
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    Struct_1403629b0_linkNode* node = (Struct_1403629b0_linkNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
                    Struct_1403629b0_linkNode* linkNode = node;  // src: GUESS (medium)
                    if (node) {
                        *(void**)node = g_Script_data_3;
                        ((void**)node)[1] = 0;
                    } else {
                        linkNode = 0;
                    }
                    *(void**)&linkNode->next = g_Script_ptr;
                    g_Script_ptr = linkNode;
                }
                g_Script_data_3 = form;
            }
        }
    }
    return 1;
}
