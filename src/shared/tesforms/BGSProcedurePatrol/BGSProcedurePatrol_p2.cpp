// BGSProcedurePatrol: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedurePatrol.h
#include "types/NiRefObject.h"
#include "types/Struct_14047b5c0.h"
#include "types/Struct_1404797c0.h"
#include "types/BGSProcessParams.h"
#include "types/Struct_1404799e0.h"
#include "types/BGSProcedurePatrol.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Actor.h"
struct BGSProcedurePatrol;
struct PatrolActorPackageData;

namespace {
// Struct_14047b5c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14047b5c0_node {
    unsigned char _pad_0[0x8];
    unsigned char flags;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14047b5c0_node) == 0x10, "Struct_14047b5c0_node layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" long long BGSProcedureBase_ParameterArray_GetParam(void* self, unsigned int index, void* a3);  // 14045c380
extern "C" void BGSProcedurePatrol_StartTravelToRefLow(BGSProcedurePatrol* self, void* a2, char a3);  // 14047ae70
extern "C" __m128 BGSPatrolUtils_GetWaitTimeForPatrolPoint(TESObjectREFR* self);  // 14047c560
extern "C" void BGSProcessContext_SetNodeSucceeded(void* a);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(void* a);  // 140496600
extern "C" unsigned char PatrolActorPackageData_SetNextReferenceForPatrol(void* self, char forward, char a3);  // 1407bc2c0
extern "C" unsigned int* PatrolActorPackageData_GetCurrentReference(PatrolActorPackageData* self, void* out);  // 1407bc520
extern "C" float DAT_141b5bdc4;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}

// sub_14047b5c0  name: BGSProcedurePatrol::AtRefLow  // src: FO4_PDB (order: between 14047a550 and 14047be40; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 668, here 619)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14047b5c0: advances movement/pathing timer on a ref handle and transitions state when elapsed
float BGSProcedurePatrol::AtRefLow(Struct_1404797c0* ctx /* src: GUESS (medium) */, bool forceFlag /* src: GUESS (low) */, float budget /* src: GUESS (medium) */) {
    SKD_FN(14047b5c0);
    Struct_1404799e0* pathCtx = (Struct_1404799e0*)ctx->execState;  // src: GUESS (medium)
    if (*(uintptr_t*)&((Actor*)(*(char**)ctx->params))->currentProcess == 0) {
        return 0.0f;
    }

    unsigned currentHandle;  // src: GUESS (low) (handle captured before the lookup)
    PatrolActorPackageData_GetCurrentReference((PatrolActorPackageData*)pathCtx->patrolData, &currentHandle);

    RefGuard targetGuard;  // src: GUESS (low) (ref-counted guard for the resolved target)
    BSPointerHandleManagerInterface_GetSmartPointer(&currentHandle, &targetGuard.p);

    float result = 0.0f;  // src: GUESS (medium) (return value, remaining budget)
    TESObjectREFR* target = (TESObjectREFR*)(targetGuard.p);  // src: GUESS (medium)
    if (!target) {
        BGSProcessContext_SetNodeFailed(ctx);
    } else {
        float dur = _mm_cvtss_f32(BGSPatrolUtils_GetWaitTimeForPatrolPoint(target));  // src: GUESS (medium) (duration from target ref)
        Struct_14047b5c0* state = pathCtx->patrolData;  // src: GUESS (medium) (timer state block)
        float elapsed = state->waitedTime;  // src: GUESS (medium) (elapsed timer)
        float timeLeft = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dur - elapsed), _mm_setzero_ps()));  // src: GUESS (low)
        float rem = budget - timeLeft;  // src: GUESS (medium) (remaining budget)

        if (rem > 0.0f) {
            Struct_14047b5c0_node* node = (Struct_14047b5c0_node*)BGSProcedureBase_ParameterArray_GetParam(&this->parameters, 2u, ctx->params->packageData);  // src: GUESS (low)
            bool flag = node ? (((node->flags) >> 1) & 1) != 0 : false;  // src: GUESS (low)
            if (!PatrolActorPackageData_SetNextReferenceForPatrol(pathCtx->patrolData, flag, (char)(nullptr))) {
                pathCtx->isPatrolDone = 1;
                BGSProcessContext_SetNodeSucceeded(ctx);
                return result;
            }

            unsigned otherHandle;  // src: GUESS (low) (second handle)
            unsigned* otherSlot = PatrolActorPackageData_GetCurrentReference((PatrolActorPackageData*)pathCtx->patrolData, &otherHandle);  // src: GUESS (low)
            RefGuard otherGuard;  // src: GUESS (low) (ref-counted guard for the other ref)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(otherSlot, &otherGuard.p);

            TESObjectREFR* other = (TESObjectREFR*)(otherGuard.p);  // src: GUESS (medium)
            if (other) {
                if (other == target) {
                    rem = 0.0f;
                } else {
                    float dx = target->data.location.x - other->data.location.x;  // src: GUESS (medium) (position delta)
                    float dy = target->data.location.y - other->data.location.y;  // src: GUESS (medium) (position delta)
                    float dz = target->data.location.z - other->data.location.z;  // src: GUESS (medium) (position delta)
                    if ((dy * dy + dx * dx) + dz * dz < kFloat_0p001) {
                        rem = 0.0f;
                    }
                }
            }

            unsigned recheckHandle;  // src: GUESS (low) (third handle, compared with currentHandle)
            PatrolActorPackageData_GetCurrentReference((PatrolActorPackageData*)pathCtx->patrolData, &recheckHandle);
            if (currentHandle == recheckHandle) {
                Struct_1404799e0* curCtx = (Struct_1404799e0*)ctx->execState;  // src: GUESS (medium)
                *(unsigned*)&curCtx->patrolData->waitedTime = 0;
                curCtx->patrolData->unk08 = 3;
                if (timeLeft <= 0.0f) {
                    rem = 0.0f;
                }
            } else {
                BGSProcedurePatrol_StartTravelToRefLow(this, ctx, forceFlag);
            }
        } else {
            state->waitedTime = elapsed + budget;
        }
        result = rem;
    }
    return result;
}
