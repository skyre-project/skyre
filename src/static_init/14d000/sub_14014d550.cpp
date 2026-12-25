// name: EffectSettingCollection::CreateDefaultEffects  // src: FO4_PDB (EffectSettingCollection::CreateDefaultEffects, string sim 0.73)
// Usage Monitor effect setup: returns cached effect if present, else creates the "UMON" setting and registers it.
#include "types/EffectSetting.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014d550_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014d550_v3 {
    unsigned char _pad_0[0xE0];
    int unkE0;                          // E0
};
static_assert(sizeof(Struct_14014d550_v3) == 0xE4, "Struct_14014d550_v3 layout");
}

extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* EffectSetting_ctor(char* self);  // 140149d30
extern "C" unsigned long long TESDataHandler_AddFormToDataHandler(char* param_1, char* param_2);  // 1401b6a70
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void EffectSetting_SetEffectName(char* self, const char* name);  // 14014b150

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char str_1417e1870[];
extern "C" char str_1417e1858[];
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_14219dee0;

extern "C" long long sub_14014d550() {
    long long result = (long long)TESForm_GetFormByNumericID(0x14B);
    if (result) {
        DAT_14219dee0 = 0;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* v1 = (char*)MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, 0x198ull, 0u, false);
        EffectSetting* /* src: FO4_PDB */ v3;
        if (v1)
            v3 = (EffectSetting*)EffectSetting_ctor(v1);
        else
            v3 = 0;
        v3->SetFormID(0x14B, true);
        v3->SetFormEditorID(str_1417e1870);
        *(int*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).flags = 2;
        EffectSetting_SetEffectName((char*)v3, str_1417e1858);
        *(int*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).baseCost = 0;
        *(int*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).primaryAV = -1;
        ((Struct_14014d550_v3*)v3)->unkE0 = -1;
        *(int*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).secondAVWeight = 0;
        *(long long*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).associatedSkill = -1;
        *(int*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).archetype = 1;
        *(long long*)&(*(clib::EffectSetting__EffectSettingData*)&v3->data).castingType = 1;
        result = (long long)TESDataHandler_AddFormToDataHandler(g_pTESDataHandler, (char*)v3);
        DAT_14219dee0 = (char*)v3;
    }
    return result;
}
