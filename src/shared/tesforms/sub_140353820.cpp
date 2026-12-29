// name: SexChange_Execute  // src: EXE (script command table entry 142088270 "SexChange": its execute function)
// Script command handler: updates actor state and refreshes player scrap array and flags when applicable.
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/TESRace.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESNPC.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct TESActorBaseData;
struct TESNPC;
struct TESRace;

// Opaque_140353820_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140353820_node;

struct ScrapArray {
    void* unk0;
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void TESActorBaseData_SetFlagBit(TESActorBaseData* self, unsigned int flagMask, char setValue, char p4);  // 1401dd2c0
extern "C" int TESActorBase_GetSex(TESNPC* self);  // 1403afeb0
extern "C" long long TESNPC_FillCharGenPresetList(TESRace* a1, int a2, void* a3);  // 1403c6420
extern "C" int Actor_GetSex(Actor* a);  // 140675bc0
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* a, void* b);  // 140724600
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" char* DAT_143230778;
extern "C" char* DAT_1431df300;

namespace {
struct ScopedScrapArray {
    ScrapArray arr;
    __forceinline ScopedScrapArray() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScopedScrapArray() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}  // namespace

extern "C" bool sub_140353820(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x50..0x58 {v19 +0x0, v20 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x0 + 0x10];
    using slf_v19_t0 = unsigned int;
    slf_v19_t0& actorState = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v19_t0) <= 0x4, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v19_t1 = int;
    slf_v19_t1& needScrap = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
    actorState = 0xFFFFFFFF;
    needScrap = 0;

    if (!Script_ParseParameters((char*)self, (char*)data, off, form, (long long)extra4, script, (char*)ctx, &actorState, &needScrap))
        return false;

    Actor* actor = (Actor*)g_pPlayer;  // src: GUESS (low) [retyped actor -> Actor: GUESS (confidence: medium), read off the code]
    if (form) {
        TESObjectREFR* formCheck = (TESObjectREFR*)((form->formType == 0x3E) ? ((char*)form) : nullptr);  // src: GUESS (low)
        if (formCheck)
            actor = (Actor*)form;
    }

    if (actor && (unsigned int)Actor_GetSex(actor) != actorState) {
        TESNPC* process = (TESNPC*)actor->data.objectReference;  // src: GUESS (medium)
        char resetFlag = 0;  // src: GUESS (medium)
        NiAVObject* aiObj = ((TESObjectREFR*)actor)->Get3D2();  // src: GUESS (low)
        if (aiObj)
            aiObj->AsNode();

        if (actorState == 0xFFFFFFFF) {
            if (!Actor_GetSex(actor))
                resetFlag = 1;
        } else if (actorState == 1) {
            resetFlag = 1;
        }

        TESActorBaseData_SetFlagBit(&static_cast<TESActorBaseData&>(*process), 1, resetFlag, 1);

        if ((char*)actor == TESObjectREFR_pPlayerRefr && needScrap) {
            ScopedScrapArray scrap;
            TESRace* unk158 = process->race;  // src: GUESS (low)
            unsigned int scrapId = TESActorBase_GetSex(process);  // src: GUESS (low)
            TESNPC_FillCharGenPresetList(unk158, scrapId, &scrap.arr);
            process->CopyHeadData((TESNPC*)*scrap.arr.data);
        }

        Opaque_140353820_node* node = (Opaque_140353820_node*)actor->currentProcess;  // src: GUESS (low)
        if (node)
            AIProcess_Set3DUpdateFlag((AIProcess*)node, (char*)0x20);
        actor->DoReset3D(false);
    }
    return true;
}
