// name: bhkRagdollController::Update  // src: GUESS (confidence: low) (per-frame update on self, root transform, scratch lifo buffer, sim helper calls)
// sub_14106cbc0: updates cloth/sim object state, transforms, and temporary lifo buffer
#include "types/Struct_14106cbc0.h"
#include "types/Struct_141075be0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_14106fbe0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14106cbc0_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106cbc0_unk50 {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14106cbc0_unk50) == 0x48, "Struct_14106cbc0_unk50 layout");
}

// Opaque_14106cbc0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106cbc0_arg2;

namespace {
struct Lifo {
    char pad0[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};
}

extern "C" float* NiTransform_times(void* A, void* out, void* B);  // 1403059a0
extern "C" void hkaPose_setToReferencePose(Struct_14106fbe0* self);  // 140aa0150
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void bhkRagdollController_UpdateLook(void* self, const void* worldFromModel, float seconds);  // 14106e000
extern "C" void bhkRagdollController_UpdateFootIk(void* self, const void* worldFromModel);  // 1410701d0
extern "C" void bhkRagdollController_DoGrabIK(void* self, const void* root);  // 141072160
extern "C" void bhkRagdollController_ReadPoseFromNodes(void* self);  // 141075180
extern "C" void bhkRagdollController_WritePoseToNodes(void* self);  // 141075740
extern "C" void bhkRagdollController_Update(void* self, const char* poseOverride, float deltaTime);  // 141075be0
extern "C" long long bhkRagdollController_UpdateTargetTracking(void* self, void* a2, void* a3, void* doneFlag);  // 141079490
extern "C" void* NI2HK(void* out, const char* input);  // 14107b950

extern "C" float DAT_141b5be28;
extern "C" float DAT_1420d174c;
extern "C" unsigned char DAT_1420d1bf0;
extern "C" unsigned char DAT_1420d1c08;
extern "C" unsigned char DAT_1420d1c20;
extern "C" unsigned char DAT_1420d1c38;
extern "C" unsigned char DAT_1420d1c50;
extern "C" unsigned char DAT_1420d1c68;
extern "C" unsigned int DAT_14325a844;

namespace {
struct LifoBuf {
    char* ptr;
    int count;
    int allocSize;

    __forceinline LifoBuf(int n) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        int sz = (n * 0x30 + 0x7F) & ~0x7F;  // src: GUESS (medium)
        allocSize = sz;
        char* p = lifo->cur;  // src: GUESS (medium)
        char* next = p + (intptr_t)sz;  // src: GUESS (medium)
        if (sz > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
            p = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, sz);
        } else {
            lifo->cur = next;
        }
        ptr = p;
        count = n;
    }

    __forceinline ~LifoBuf() {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
        int sz = allocSize;  // src: GUESS (medium)
        int r8 = (sz + 0xF) & ~0xF;  // src: GUESS (medium)
        char* p = ptr;  // src: GUESS (medium)
        if (sz > lifo->slabSize || p + (intptr_t)r8 != lifo->cur || lifo->firstNonLifo == p) {
            hkLifoAllocator_slowBlockFree(lifo, p, r8);
        } else {
            lifo->cur = p;
        }
    }
};

struct LocalMat {
    float m[12];
    float extra;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14106cbc0(Struct_141075be0* self /* src: GUESS (high) */, float dt /* src: GUESS (low) */) {
    if (self->unk372 && !self->unk391 && !self->unk383 && !self->unk388 && !self->unk378) {
        self->unk372 = 0;
        self->unk370 = 0;
    }
    if (bRagdollAnim_RagdollAnim && self->unk370) {
        LocalMat mat;  // src: GUESS (medium)
        Struct_14106cbc0* root = self->rootNode;  // src: GUESS (low)
        NiTransform_times((char*)root->unk30 + 0x7C, mat.m, &root->unk48);
        mat.extra = kFloat_1_copy10;
        // ComputeHavokCapsuleParams (sub_14107b950) fills the capsule params from the matrix
        NI2HK(&self->worldTransform[0], (const char*)&mat);
        if (!self->unk394) {
            bhkRagdollController_ReadPoseFromNodes(self);
            if (bFootIK_RagdollAnim && (self->unk383 || self->unk384)) {
                bhkRagdollController_UpdateFootIk(self, &self->worldTransform[0]);
            }
            if (bGrabIK_RagdollAnim && self->unk388) {
                bhkRagdollController_DoGrabIK(self, &self->worldTransform[0]);
            }
            if (bLookIK_RagdollAnim && self->unk391) {
                bhkRagdollController_UpdateLook(self, &self->worldTransform[0], dt);
                Struct_14106fbe0* sim = (Struct_14106fbe0*)self->unk60;  // src: GUESS (low)
                if (sim) {
                    // hkaAnimationControl::InitializeBuffers
                    hkaPose_setToReferencePose(sim);
                }
            }
        }
        unsigned char hasResult = 0;  // src: GUESS (medium)
        int count = *(int*)(((Struct_14106cbc0_unk50*)self->ragdollInstance)->skeleton + 0x30);  // src: GUESS (low)
        LifoBuf buf(count);  // src: GUESS (medium)
        Opaque_14106cbc0_arg2* trackedPose = nullptr;  // src: GUESS (medium)
        if (bPoseMatching_RagdollAnim && self->unk37B) {
            // bhkRagdollController::UpdateTargetTracking
            bhkRagdollController_UpdateTargetTracking(self, &self->worldTransform[0], buf.ptr, &hasResult);
            if (hasResult) {
                trackedPose = (Opaque_14106cbc0_arg2*)buf.ptr;
            }
        }
        float f = g_UpdateSimulationTimeStep_float_2;  // src: GUESS (low)
        if (!bRagdollFeedback_RagdollAnim || !self->unk378 || f <= 0.0f) {
            bhkRagdollController_Update(self, (const char*)trackedPose, f);
            if (!self->unk394) {
                bhkRagdollController_WritePoseToNodes(self);
            }
        }
    }
}
