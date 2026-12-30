// name: hkbSenseHandleModifier::computeSensorPosWS  // src: HAVOK_SDK (declared in hkbSenseHandleModifier.h; from the ragdoll or animation bone index)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b17c60: resolve a bone/node transform via a[0xD] index lookup and blend into out-matrix a4.
#include "types/hkbSenseHandleModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b17c60_context: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b17c60_context {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
};
}

namespace {
// Struct_140b17c60_v22: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17c60_v22 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140b17c60_v22) == 0x28, "Struct_140b17c60_v22 layout");
}

namespace {
// Struct_140b17c60_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17c60_r {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140b17c60_r) == 0x16, "Struct_140b17c60_r layout");
}

namespace {
// Struct_140b17c60_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17c60_rax {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140b17c60_rax) == 0x28, "Struct_140b17c60_rax layout");
}

namespace {
// Struct_140b17c60_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17c60_v17 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0xC0];         // 170  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x80];         // 230  src: SHAPE (embedded object: address only)
    char* unk2B0;                       // 2B0
};
static_assert(sizeof(Struct_140b17c60_v17) == 0x2B8, "Struct_140b17c60_v17 layout");
}

namespace {
// Struct_140b17c60_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17c60_v8 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140b17c60_v8) == 0x34, "Struct_140b17c60_v8 layout");
}

namespace {
// Struct_140b17c60_rcx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17c60_rcx {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x18];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_140b17c60_rcx) == 0x58, "Struct_140b17c60_rcx layout");
}

namespace {
// Struct_140b17c60_v13_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b17c60_v13::unk40; class not known)
struct Struct_140b17c60_v13_unk40 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140b17c60_v13_unk40) == 0x34, "Struct_140b17c60_v13_unk40 layout");
}

namespace {
// Struct_140b17c60_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17c60_v13 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    Struct_140b17c60_v13_unk40* unk40;  // 40
};
static_assert(sizeof(Struct_140b17c60_v13) == 0x48, "Struct_140b17c60_v13 layout");
}

extern "C" void hkbGeneratorOutputUtils_calcBoneModelSpace(int, void*, void*, void*);  // 140ad8a40
extern "C" void hkVector4_setTransformedPos_a7390(void*, void*, void*);  // 140aa7390
extern "C" void hkVector4_setTransformedPos_a71c0(void*, void*, void*);  // 140aa71c0
extern "C" void hkbClosestLocalFrameCollector_ctor(void*, unsigned long long);  // 140b279a0
extern "C" void hkbClosestLocalFrameCollector_setRigidBody(void*, void*);  // 140b27b50
extern "C" void hkLocalFrame_getTransformToRoot(void*, void*);  // 140ab50f0
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" float DAT_141867468;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b17c60(hkbSenseHandleModifier* self, char** context, char** output, __m128* sensorPosWS) {
    Struct_140b17c60_rcx* rcx = (Struct_140b17c60_rcx*)*context;
    Struct_140b17c60_rax* rax = (Struct_140b17c60_rax*)rcx->unk50;
    Struct_140b17c60_v8* unk20 = (Struct_140b17c60_v8*)rax->unk20;
    short sensorAnimationBoneIndex = self->sensorAnimationBoneIndex;
    if (sensorAnimationBoneIndex >= 0 && sensorAnimationBoneIndex < unk20->unk30) {
        __m128 boneModel[4];
        hkbGeneratorOutputUtils_calcBoneModelSpace(sensorAnimationBoneIndex, output, unk20, boneModel);
        hkVector4_setTransformedPos_a7390(sensorPosWS, boneModel, &self->sensorLocalOffset);
        Struct_140b17c60_r* r = (Struct_140b17c60_r*)*output;
        char* boneXform = (char*)r + r->unk14;
        hkVector4_setTransformedPos_a7390(sensorPosWS, boneXform, sensorPosWS);
        return;
    }
    char* unk30 = (char*)rcx->unk30;
    Struct_140b17c60_v13* ragdollInstance = (Struct_140b17c60_v13*)(unk30 ? (char*)hkbRagdollDriver_getRagdoll(unk30) : 0);
    short sensorRagdollBoneIndex = self->sensorRagdollBoneIndex;
    long long rigidBodyIndex = 0;
    char* unk10 = 0;
    if (sensorRagdollBoneIndex < 0 || sensorRagdollBoneIndex >= ragdollInstance->unk40->unk30 || (rigidBodyIndex = ((int*)ragdollInstance->unk30)[(long long)sensorRagdollBoneIndex], (int)rigidBodyIndex < 0) || (unk10 = (char*)ragdollInstance->unk10, !((char**)unk10)[rigidBodyIndex])) {
        hkVector4_setTransformedPos_a7390(sensorPosWS, ((Struct_140b17c60_context*)(*context))->unk88, &self->sensorLocalOffset);
        return;
    }
    Struct_140b17c60_v17* object = (Struct_140b17c60_v17*)((char**)unk10)[rigidBodyIndex];
    hkVector4_setTransformedPos_a71c0(sensorPosWS, &object->unk170, &self->sensorLocalOffset);
    unsigned long long m = (unsigned long long)self->sensorLocalFrameName._data & 0xFFFFFFFFFFFFFFFEULL;
    if (m != 0) {
        if (object->unk2B0) {
            __m128 transform[4];
            // hkbClosestLocalFrameCollector at [rsp+60h]: sub_140b279a0 initialises 0x90 bytes; localFrame is its +0x20 field
            alignas(16) char storage[0x90];
            hkbClosestLocalFrameCollector_ctor(storage, m);
            hkbClosestLocalFrameCollector_setRigidBody(storage, object);
            char* o = object->unk2B0;
            (*(void (**)(void*, void*, float, void*))(*(char**)o + 0x30))(
                o, &self->sensorLocalOffset, kFloat_3p40282e38, storage);  // xmm2 = [0x141867468]
            char* localFrame = ((Struct_140b17c60_v22*)storage)->unk20;
            if (localFrame) {
                hkLocalFrame_getTransformToRoot(localFrame, transform);
                hkVector4_setTransformedPos_a71c0(sensorPosWS, transform, &self->sensorLocalOffset);
                hkVector4_setTransformedPos_a71c0(sensorPosWS, &object->unk170, sensorPosWS);
            }
        }
    }
    if (self->extrapolateSensorPosition) {
        __m128 s = _mm_load_ss(&self->timeSinceLastModify);
        s = _mm_shuffle_ps(s, s, 0);
        *sensorPosWS = _mm_add_ps(_mm_mul_ps(s, *(__m128*)&object->unk230), *sensorPosWS);
    }
}
