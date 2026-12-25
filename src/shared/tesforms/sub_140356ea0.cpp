// name: Look_Execute  // src: EXE (script command table entry 142080750 "Look": its execute function)
// sub_140356ea0: script command handler that parses an object ref and optional flag, then updates Actor process target/combat state
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/AIProcess.h"
#include "global_names.h"  // global names
struct ExtraDataList;
struct TESForm;
struct TESObjectREFR;

struct RefHandle;

extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];

extern "C" void ExtraDataList_SetHeadTrackTargetExtra(ExtraDataList* list, const void* handle);  // 140163e30
extern "C" unsigned int* BSPointerHandleManagerInterface_GetHandle(void* out, TESObjectREFR* obj);  // 140240f50
extern "C" void TESObjectREFR_SetTargeted(TESForm* obj, bool flag);  // 1402e4920
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" void sub_1406fe6d0(void* a, void* b);
extern "C" void AIProcess_SetPathLookAtTarget(void* a, void* b);  // 1406ff4e0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srctype, void* targettype, int isReference);  // 1415a97da

extern "C" bool sub_140356ea0(SCRIPT_PARAMETER* self /* src: GUESS (medium) script parameter buffer */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) script data buffer */, TESObjectREFR* ref /* src: GUESS (medium) object ref argument */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) unknown script context */, Script* script /* src: GUESS (low) optional script pointer */, ScriptLocals* ctx /* src: GUESS (low) optional context pointer */, double* unusedCtx /* src: GUESS (low) unused parameter */, unsigned* off /* src: GUESS (medium) parse offset in/out */) {
    TESObjectREFR* target = nullptr;  // src: GUESS (medium) parsed object ref
    int lookAtFlag = 0;  // src: GUESS (low) optional flag, selects look-at branch
    unsigned handle = 0;  // src: GUESS (medium) out storage for handle

    if (!Script_ParseParameters((char*)self, (char*)data, off, ref, (long long)apContainer, script ? (char*)script : nullptr, ctx ? (long long)ctx : 0, &target, &lookAtFlag)) {
        return false;
    }

    if (ref && target) {
        Actor* actor = (Actor*)RTDynamicCast_a97da(ref, 0, desc_1420de278, desc_1420df628, 0);
        if (actor) {
            AIProcess* proc = actor->currentProcess;
            if (proc) {
                if (lookAtFlag == 0) {
                    sub_1406fe6d0(proc, target);
                    unsigned* handleOut = target->GetHandle(&handle);  // src: GUESS (low)
                    ExtraDataList_SetHeadTrackTargetExtra((ExtraDataList*)&actor->extraList, handleOut);  // src: GUESS (low)
                } else {
                    float zero = kFloat_1_copy10;  // src: GUESS (low) float constant passed as b/e
                    actor->SetLookAtTarget(&target->data.location.x, kFloat_Neg1, zero, zero);
                    AIProcess* proc2 = actor->currentProcess;
                    unsigned* posHandleOut = BSPointerHandleManagerInterface_GetHandle(&handle, target);  // src: GUESS (low)
                    AIProcess_SetPathLookAtTarget(proc2, posHandleOut);  // src: GUESS (low)
                    TESObjectREFR_SetTargeted(target, true);
                }
                actor->AddChange(0x80000000u);
            }
        }
    }

    return true;
}
