// name: OpenActorContainer_Execute  // src: EXE (script command table entry 1420878c0 "OpenActorContainer": its execute function)
// sub_140363b80: call sub_140344ca0 with out-slot; if a3 tagged 0x3E and (flag bit26 || out!=0) call sub_140911fb0(a3,3); return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/Actor.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" long long ContainerMenu_OpenContainerMenu(void* obj, int v);  // 140911fb0

extern "C" char sub_140363b80(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* offOut /* src: GUESS (low) */) {
    Actor* matchedActor = nullptr;  // src: GUESS (medium) (set only when target type byte is 0x3E)
    unsigned outFlag = 0;  // src: GUESS (low) (out-param of sub_140344ca0)
    Script_ParseParameters(self, (char*)data, offOut, target, extra, script, ctx, &outFlag);
    if (target) {
        if (target->formType == 0x3E)
            matchedActor = target;
        if (matchedActor && ((((target->boolBits) >> 26) & 1) || outFlag))
            ContainerMenu_OpenContainerMenu(target, 3);
    }
    return 1;
}
