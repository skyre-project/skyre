// name: hkbPoseMatchingGenerator::updateInternal  // src: LE_MAP (?updateInternal@hkbPoseMatchingGenerator@@AAEXABVhkbContext@@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140b04d20: ragdoll pose-matching / animation track weight update
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkbContext.h"
#include "types/hkaSkeleton.h"
#include "types/hkaRagdollInstance.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b04d20_track: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b04d20_track {
    unsigned char _pad_0[0x40];
    int blendWeight;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04d20_track) == 0x44, "Struct_140b04d20_track layout");
}

namespace {
// Struct_140b04d20_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04d20_rb {
    unsigned char _pad_0[0x230];
    unsigned char linearVelocity[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04d20_rb) == 0x238, "Struct_140b04d20_rb layout");
}

namespace {
// Struct_140b04d20_activeTrack: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b04d20_activeTrack {
    unsigned char _pad_0[0x40];
    unsigned int blendWeight;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b04d20_activeTrack) == 0x44, "Struct_140b04d20_activeTrack layout");
}

namespace {
struct Lifo {
    char pad00[0x10];
    int maxFastSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" __m128 DAT_141829440;
extern "C" float DAT_141b5be28;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" void hkbRagdollDriver_scalePose(unsigned char toAnim, int count, void* source, void* arr, float param_5);  // 140ac9010
extern "C" __m128* hkaRagdollInstance_getPoseModelSpace(hkaRagdollInstance* self, long long poseModelSpace, __m128* worldFromModel);  // 140bf4090
extern "C" unsigned hkaPoseMatchingUtility_findBestCandidatePoseIndex(char* self, void* poseModelSpace, float* error);  // 140bf54a0

namespace {
__forceinline void* lifoAlloc(int numBones, int& outSize) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = ((numBones * 3) * 16 + 0x7F) & ~0x7F;
    outSize = sz;
    char* p = lifo->cur;
    char* next = p + (intptr_t)sz;
    if (sz <= lifo->maxFastSize && (uintptr_t)next <= (uintptr_t)lifo->end) {
        lifo->cur = next;
        return p;
    }
    return hkLifoAllocator_allocateFromNewSlab(lifo, sz);
}

__forceinline void lifoFree(void* p, int sz) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aligned = (sz + 0xF) & ~0xF;
    if (sz <= lifo->maxFastSize && (char*)p + (intptr_t)aligned == lifo->cur && lifo->firstNonLifo != (char*)p) {
        lifo->cur = (char*)p;
    } else {
        hkLifoAllocator_slowBlockFree(lifo, p, aligned);
    }
}
}  // namespace

extern "C" void sub_140b04d20(hkbPoseMatchingGenerator* generator /* src: GUESS (low) */, hkbContext* context /* name src: FO4_PDB */, float timestep /* name src: FO4_PDB */) {
    int i = 0;
    float one = kFloat_1_copy10;
    if ((unsigned char)generator->mode == 0 && generator->poseMatchingUtility != nullptr) {
        char* arg = (char*)context->character->ragdollDriver;
        if (arg != nullptr) {
            hkaRagdollInstance* ragdoll = (hkaRagdollInstance*)hkbRagdollDriver_getRagdoll(arg);
            if (ragdoll != 0) {
                hkaSkeleton* skel = ragdoll->skeleton;
                __m128 xform[3];
                xform[0] = _mm_setzero_ps();
                xform[1] = *(__m128*)&generator->worldFromModelRotation;
                xform[2] = kVec4_1;

                int size1;
                void* buf1 = lifoAlloc(skel->bones.size, size1);
                hkaRagdollInstance_getPoseModelSpace(ragdoll, (long long)buf1, xform);

                int size2;
                void* buf2 = lifoAlloc(skel->bones.size, size2);
                hkbRagdollDriver_scalePose(0, skel->bones.size, buf1, buf2, one);

                int matched = hkaPoseMatchingUtility_findBestCandidatePoseIndex((char*)generator->poseMatchingUtility, buf2, &generator->error);
                int curTrack = generator->currentMatch;
                if (matched < 0)
                    matched = 0;

                if (curTrack == -1) {
                    int k = 0;
                    generator->currentMatch = matched;
                    if (generator->children.size > 0) {
                        intptr_t off = 0;
                        do {
                            Struct_140b04d20_track* track = (Struct_140b04d20_track*)*(char**)((char*)generator->children.data + off);
                            off += 8;
                            ++k;
                            track->blendWeight = 0;
                        } while (k < generator->children.size);
                    }
                    Struct_140b04d20_activeTrack* activeTrack = (Struct_140b04d20_activeTrack*)((char**)generator->children.data)[generator->currentMatch];
                    activeTrack->blendWeight = 0x3F800000u;
                } else {
                    if (matched == generator->bestMatch)
                        generator->timeSinceBetterMatch = timestep + generator->timeSinceBetterMatch;
                    else
                        *(int*)&generator->timeSinceBetterMatch = 0;
                    generator->bestMatch = matched;

                    float err = generator->error;
                    bool ready = matched != curTrack &&
                                 ((one - err) * generator->minSwitchTimeNoError + err * generator->minSwitchTimeFullError) < generator->timeSinceBetterMatch;

                    int16_t boneIdx = generator->pelvisIndex;
                    float speed = 0.0f;
                    if (boneIdx >= 0 && (int)boneIdx < skel->bones.size) {
                        intptr_t rbIdx = ((int*)ragdoll->boneToRigidBodyMap.data)[boneIdx];
                        if ((int)rbIdx >= 0) {
                            char** bodies = (char**)ragdoll->rigidBodies.data;
                            if (bodies[rbIdx] != nullptr) {
                                Struct_140b04d20_rb* rb = (Struct_140b04d20_rb*)((int)rbIdx < 0 ? nullptr : bodies[rbIdx]);
                                __m128 v = *(__m128*)&rb->linearVelocity;
                                __m128 v2 = _mm_mul_ps(v, v);
                                __m128 sum = _mm_add_ss(_mm_shuffle_ps(v2, v2, 0x55), v2);
                                __m128 z = _mm_shuffle_ps(v2, v2, 0xAA);
                                z = _mm_add_ss(z, sum);
                                z = _mm_shuffle_ps(z, z, 0);
                                volatile float tmp;
                                _mm_store_ss((float*)&tmp, _mm_sqrt_ss(z));
                                speed = tmp;
                            }
                        }
                    }
                    if (speed >= generator->minSpeedToSwitch && ready) {
                        generator->currentMatch = matched;
                        *(int*)&generator->timeSinceBetterMatch = 0;
                    }
                }

                lifoFree(buf2, size2);
                lifoFree(buf1, size1);
            }
        }
    }

    if (generator->children.size > 0) {
        intptr_t off = 0;
        do {
            float delta = timestep * generator->blendSpeed;
            Struct_140b04d20_track* track = (Struct_140b04d20_track*)*(char**)((char*)generator->children.data + off);
            if (i == generator->currentMatch) {
                __m128 w = _mm_add_ss(_mm_set_ss(delta), _mm_load_ss((float*)&track->blendWeight));
                w = _mm_min_ss(w, _mm_set_ss(one));
                _mm_store_ss((float*)&track->blendWeight, w);
            } else {
                __m128 w = _mm_sub_ss(_mm_load_ss((float*)&track->blendWeight), _mm_set_ss(delta));
                w = _mm_max_ss(w, _mm_setzero_ps());
                _mm_store_ss((float*)&track->blendWeight, w);
            }
            ++i;
            off += 8;
        } while (i < generator->children.size);
    }
}
