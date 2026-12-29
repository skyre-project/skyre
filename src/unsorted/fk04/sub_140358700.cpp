// name: PickIdle_Execute  // src: EXE (script command table entry 1420809d0 "PickIdle": its execute function)
// sub_140358700: resolves an Actor's target handle via AIProcess and passes both to sub_1403b91d0
#include "types/NiRefObject.h"
#include "types/TESIdleForm.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct BGSKeyword;
struct TESIdleForm;

struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" TESIdleForm* TESIdleManager_GetIdleToPlay_b91d0(void* self, TESObjectREFR* ref, Actor* a3, BGSKeyword* recordIn);  // 1403b91d0
extern "C" char* AIProcess_GetTarget(AIProcess* a, void* b);  // 1406e9700
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da

extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char* DAT_1421a05f0;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" bool sub_140358700(SCRIPT_PARAMETER* a1, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* reference /* src: GUESS (medium) */) {
    (void)a1;
    (void)((void*)a2);
    Actor* actor = (Actor*)RTDynamicCast_a97da(reference, 0, desc_1420de278, desc_1420df628, 0);
    if (actor) {
        char* proc = ((char*)actor->currentProcess);
        if (proc) {
            char handleBuf[8];
            unsigned* h = (unsigned*)AIProcess_GetTarget((AIProcess*)proc, handleBuf);
            RefGuard target;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &target.p);
            if (TESIdleManager_GetIdleToPlay_b91d0(TESIdleManager_pInstance, actor, (Actor*)target.p, nullptr)) {
                return true;
            }
        }
    }
    return true;
}
