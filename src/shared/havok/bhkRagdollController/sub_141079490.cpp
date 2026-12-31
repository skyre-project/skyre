// name: bhkRagdollController::UpdateTargetTracking  // src: GUESS (confidence: medium) (Gates on target distance and a timer, copies target position into self, then dispatches pose updates)
// sub_141079490: distance/timer-gated update with TLS bump-allocation and callee dispatch (size 640).
#include "types/hkMemoryRouter.h"
#include "types/NiAVObject.h"
#include "types/bhkRagdollController.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_141079490_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141079490_ctx;

// Opaque_141079490_outBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141079490_outBuf;

namespace {
// Struct_141079490_doneFlag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079490_doneFlag {
    unsigned char isPoseCreated;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141079490_doneFlag) == 0x8, "Struct_141079490_doneFlag layout");
}

struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void bhkPoseArray_CreatePoseForRagdoll(void* rcx, void* rdx, void* r8, int r9);  // 1410c3200
extern "C" void hkaRagdollInstance_getPoseModelSpace(void* rcx, void* rdx, void* r8);  // 140bf4090
extern "C" unsigned int hkaPoseMatchingUtility_findBestCandidatePoseIndex(void* rcx, void* rdx, void* r8);  // 140bf54a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
extern "C" float DAT_1420d1a78;
extern "C" float DAT_1420ccad4;

extern "C" long long sub_141079490(bhkRagdollController* self /* src: GUESS (medium) */, Opaque_141079490_ctx* ctx /* src: GUESS (low) */, Opaque_141079490_outBuf* outBuf /* src: GUESS (low) */, Struct_141079490_doneFlag* doneFlag /* src: GUESS (medium) */) {
    NiAVObject* target = self->rootNode;  // src: GUESS (medium)
    float dx = self->lastRootPosition.x - target->world.translate.x;  // src: GUESS (medium)
    float dy = self->lastRootPosition.y - target->world.translate.y;  // src: GUESS (medium)
    float dz = self->lastRootPosition.z - target->world.translate.z;  // src: GUESS (medium)
    float sum = dx * dx + dy * dy + dz * dz;  // src: GUESS (high)
    float distance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));  // src: GUESS (medium)
    // GetPerfCounterTicks elapsed since last update
    long long result = BSPrecisionTimer_GetTimer() - self->lastPoseMatchTime;  // src: GUESS (medium)
    if (result > self->poseMatchInterval || (self->unk395 && distance > self->maxRootDistance) || self->pendingPoseIndex != -1) {
        int pendingIdx = self->pendingPoseIndex;  // src: GUESS (medium)
        if (pendingIdx == -1) {
            NiAVObject* targetCopy = self->rootNode;  // src: GUESS (medium)
            self->lastRootPosition.x = targetCopy->world.translate.x;
            self->lastRootPosition.y = targetCopy->world.translate.y;
            self->lastRootPosition.z = targetCopy->world.translate.z;
            hkaSkeleton* bodies = self->ragdollInstance->skeleton;  // src: GUESS (high)
            int count = bodies->bones.size;  // src: GUESS (medium)
            // per-thread bump allocator scratch buffer
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            int size = (0x30 * count + 0x7F) & 0xFFFFFF80;  // src: GUESS (medium)
            char* buf = (char*)tls->stack.cur;  // src: GUESS (medium)
            unsigned long long bufEnd = (unsigned long long)buf + (long long)size;  // src: GUESS (medium)
            if (size > tls->stack.slabSize || bufEnd > (unsigned long long)tls->stack.end)
                buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, size);
            else
                *(unsigned long long*)&tls->stack.cur = bufEnd;
            hkaRagdollInstance_getPoseModelSpace(self->ragdollInstance, buf, ctx);
            unsigned int newIdx = hkaPoseMatchingUtility_findBestCandidatePoseIndex(self->poseMatching, buf, &self->poseMatchError);  // src: GUESS (medium)
            if (g_bhkRagdollController_UpdateTargetTracking_float <= self->poseMatchError || newIdx == self->currentPoseIndex || (self->currentPoseIndex = newIdx, newIdx == 0xFFFFFFFF)) {
                if (!doneFlag->isPoseCreated) {
                    self->driveMode = 0;
                    doneFlag->isPoseCreated = 0;
                    self->isMotorResetPending = 1;
                }
            } else {
                // dispatch pose update (bhkPoseArray::CreatePoseForRagdoll)
                bhkPoseArray_CreatePoseForRagdoll(self->poseArray, outBuf, bodies, newIdx);
                self->driveMode = 3;
                doneFlag->isPoseCreated = 1;
            }
            hkMemoryRouter* tlsAfter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            int alignedSize = (size + 0xF) & 0xFFFFFFF0;  // src: GUESS (medium)
            if (size > tlsAfter->stack.slabSize || buf + alignedSize != (char*)tlsAfter->stack.cur || (char*)tlsAfter->stack.firstNonLifoEnd == buf)
                hkLifoAllocator_slowBlockFree(tlsAfter, buf, alignedSize);
            else
                tlsAfter->stack.cur = buf;
        } else {
            bhkPoseArray_CreatePoseForRagdoll(self->poseArray, outBuf,
                                              self->ragdollInstance->skeleton, pendingIdx);
            self->driveMode = 3;
            doneFlag->isPoseCreated = 1;
            self->currentPoseIndex = self->pendingPoseIndex;
            self->pendingPoseIndex = -1;
        }
        float timeStep = self->poseMatchIntervalMs;  // src: GUESS (medium)
        self->lastPoseMatchTime = BSPrecisionTimer_GetTimer();
        result = (long long)(unsigned int)(int)(timeStep * BSPrecisionTimer_fFrequencyMS);
        self->poseMatchInterval = result;
    }
    return result;
}
