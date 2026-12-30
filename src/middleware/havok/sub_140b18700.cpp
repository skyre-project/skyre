// name: hkbSenseHandleModifier::updateHandleIn  // src: GUESS (confidence: medium) (goes up the frames of the handle the user gave, works out its distance and stores the output values)
// sub_140b18700: resolves the node chain under a1+0xA8, runs per-node virtual dispatch, and copies result fields to a1.
#include "types/hkLocalFrame.h"
#include "types/hkpRigidBody.h"
#include "types/hkbSenseHandleModifier.h"
#include "types/hkbHandle.h"
#include "types/hkbCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140b18700_v23: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b18700_v23 {
    unsigned char _pad_0[0x20];
    unsigned long long frame;           // 20  src: GUESS (medium)
    unsigned long long rigidBody;           // 28  src: GUESS (medium)
    unsigned long long character;           // 30  src: GUESS (medium)
    unsigned short animationBoneIndex;               // 38  src: GUESS (medium)
    unsigned char _pad_3A[0x6];
    float distance;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140b18700_v23) == 0x48, "Struct_140b18700_v23 layout");
}

namespace {
// Struct_140b18700_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b18700_v {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x140];        // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* localFrame;                       // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b18700_v) == 0x2B8, "Struct_140b18700_v layout");
}

namespace {
// Struct_140b18700_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b18700_arr {
    unsigned char _pad_0[0x10];
    void* rigidBodies;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b18700_arr) == 0x20, "Struct_140b18700_arr layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void hkbClosestLocalFrameCollector_setMinimumDistance(char* a, float b);  // 140b27b90
extern "C" void hkbClosestLocalFrameCollector_setGroup(char* a, unsigned long long b);  // 140b27ba0
extern "C" void hkbClosestLocalFrameCollector_ctor(char* out, unsigned long long p);  // 140b279a0
extern "C" void hkbClosestLocalFrameCollector_setRigidBody(char* out, char* obj);  // 140b27b50
extern "C" void sub_140b18940(char* self, const __m128* target, float f, char* node, char* out);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140b18700(hkbSenseHandleModifier* modifier /* src: GUESS (medium) */, const __m128* target /* src: GUESS (medium) */, float f3, float f4) {
    unsigned long long result;
    hkbHandle* p = modifier->handleIn;
    if (!p) return 0;
    hkLocalFrame* q = p->frame;
    if (!q) return 0;
    result = (unsigned long long)q->getGroup();
    if (!result) return result;

    __m128 localPos[1];
    alignas(16) char collector[0x90];  // retail: rsp+0x40 .. rsp+0xd0 (xmm7 save); ctor sub_140b279a0 writes up to +0x90
    hkbClosestLocalFrameCollector_ctor(collector, (unsigned long long)modifier->localFrameName._data & 0xFFFFFFFFFFFFFFFEull);
    hkbClosestLocalFrameCollector_setMinimumDistance(collector, f3);
    {
        char* obj = (char*)modifier->handleIn->frame;
        unsigned long long r = (unsigned long long)((hkLocalFrame*)obj)->getGroup();
        hkbClosestLocalFrameCollector_setGroup(collector, r);
    }
    hkbHandle* r9 = modifier->handleIn;
    hkpRigidBody* rbx = r9->rigidBody;
    if (rbx) {
        hkbCharacter* node = r9->character;
        if (node) {
            char* list = (char*)node->ragdollDriver;
            int i = 0;
            Struct_140b18700_arr* arr;
            int cnt;
            if (list)
                arr = (Struct_140b18700_arr*)hkbRagdollDriver_getRagdoll(list);
            else
                arr = 0;
            if (arr->count > 0) {
                cnt = arr->count;
                long long off = 0;
                do {
                    Struct_140b18700_v* v = (Struct_140b18700_v*)*(char**)(off + (char*)arr->rigidBodies);
                    hkVector4_setTransformedInversePos(localPos, (const __m128*)&v->transform, target);
                    if (v->localFrame) {
                        hkbClosestLocalFrameCollector_setRigidBody(collector, (char*)v);
                        (*(void (**)(void*, void*, float, void*))(*(char**)v->localFrame + 0x30))(
                            v->localFrame, localPos, f4, collector);
                    }
                    ++i;
                    off += 8;
                } while (i < arr->count);
            }
        } else {
            hkVector4_setTransformedInversePos(localPos, (const __m128*)&rbx->motion.motionState.transform.rotation.col0.x, target);
            if (rbx->localFrame) {
                hkbClosestLocalFrameCollector_setRigidBody(collector, (char*)rbx);
                ((void (*)(void*, void*, float, void*))(*(hkLocalFrame_vtbl**)rbx->localFrame)->getNearbyFrames)(
                    rbx->localFrame, localPos, f4, collector);
            }
        }
    } else {
        sub_140b18940((char*)modifier, target, f4, (char*)r9->character, collector);
    }

    result = ((Struct_140b18700_v23*)collector)->frame;
    if (result) {
        float fv = ((Struct_140b18700_v23*)collector)->distance;
        *(unsigned long long*)&modifier->handle.frame = ((Struct_140b18700_v23*)collector)->frame;
        *(unsigned long long*)&modifier->handle.rigidBody = ((Struct_140b18700_v23*)collector)->rigidBody;
        *(unsigned long long*)&modifier->handle.character = ((Struct_140b18700_v23*)collector)->character;
        result = ((Struct_140b18700_v23*)collector)->animationBoneIndex;
        modifier->handle.animationBoneIndex = (unsigned short)result;
        modifier->distanceOut = fv;
    }
    return result;
}
