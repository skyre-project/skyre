// BGSProcedureActivateExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureActivateExecState.h
#include "types/IAITarget.h"
#include "types/BGSPackageDataRef.h"
#include "types/Struct_14045c070.h"
#include "types/BGSProcedureActivateExecState.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
// Opaque_140461550_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140461550_buf;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14219e55c;
extern "C" void BGSProcessContext_SetNodeFailed(void* a);  // 140496600
extern "C" void AIProcess_ClearActionHeadtrackTarget(AIProcess* a, Actor* b);  // 1406fe7a0
extern "C" long long BGSProcedureActivateExecState_SetLocationFromTarget(BGSProcedureActivateExecState* a, long long** b);  // 1404612e0
extern "C" void* BGSProcessContext_SetNodeSucceeded(long long** a);  // 1404965e0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

// sub_140461550  name: BGSProcedureActivateExecState::AdvanceToNextTargetOrSetProcedureComplete  // src: FO4_PDB (order: between 14045f6c0 and 1404617b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 286, here 294)
// TLS-tag-guarded dispatch: vtable-driven fill of a1+0x10 then sub_1406e9750/sub_1404612e0, else fallback path.
long long BGSProcedureActivateExecState::AdvanceToNextTargetOrSetProcedureComplete(Struct_14045c070* args /* src: GUESS (low) */) {
    SKD_FN(140461550);
    Struct_14045c070* argsPtr = args;  // src: GUESS (low)
    // DAT_14369a278 is the TLS index; the per-thread slot table is read from GS:[0x58].
    unsigned* tagSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tg(tagSlot, 0x73);
    Actor* form = (Actor*)(*(long long*)args->params);  // src: GUESS (medium)
    AIProcess* handle = (AIProcess*)(*(long long*)&form->currentProcess);  // src: GUESS (low)
    int count = this->remainingActivateCount;  // src: GUESS (medium)
    long long pair[3];  // src: GUESS (low)
    int flag;  // src: GUESS (low)
    long long ret;  // src: GUESS (medium)
    if (count > 0 && ((IAITarget*)this->activateItem)->GetHasFurtherTargets()) {  // class: GUESS (confidence: medium) (read, not recorded)
        long long second = (((long long*)argsPtr->params))[1];  // src: GUESS (low)
        pair[0] = (long long)form;
        pair[1] = second;
        ((BGSPackageDataRef*)(*(char**)&this->activateItem))->vf9();
        *(void**)&this->activateObject = ((IAITarget*)this->activateItem)->GetAcquireType((void*)pair);  // class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140461550_buf* buf = (Opaque_140461550_buf*)((IAITarget*)this->activateItem)->GetObjectA((void*)&flag, (void*)pair);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        handle->SetTarget(form, (unsigned*)buf);
        ret = BGSProcedureActivateExecState_SetLocationFromTarget(this, (long long**)argsPtr);  // src: GUESS (low)
    } else {
        this->activateAnim = 0;
        AIProcess_ClearActionHeadtrackTarget(handle, (Actor*)1);
        flag = BSUntypedPointerHandle_16_10_hNull;
        handle->SetTarget(form, (unsigned*)&flag);
        if (count <= 0)
            ret = (long long)BGSProcessContext_SetNodeSucceeded((long long**)argsPtr);  // src: GUESS (low)
        else {
            BGSProcessContext_SetNodeFailed(argsPtr);
            ret = 0;
        }
    }
    return ret;  // src: GUESS (low)
}
