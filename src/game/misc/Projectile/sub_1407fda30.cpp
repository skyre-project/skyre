// name: Projectile::ProcessTargetPick  // src: LE_MAP (?ProcessTargetPick@Projectile@@SAPAVNiAVObject@@PAVbhkPickData@@PAV1@PAVBGSProjectile@@_NM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407fda30: processes raycast hits against actors/references and updates impact/sound state
#include "types/Struct_1408002d0.h"
#include "placeholder_slots.h"
#include "types/BGSMaterialType.h"
#include "types/TESBoundObject.h"
#include "types/NiRefObject.h"
#include "types/BSAudioManager.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/Projectile.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_18 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407fda30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fda30_entry {
    unsigned char _pad_0[0x18];
    unsigned int hitRefHandle;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fda30_entry) == 0x1C, "Struct_1407fda30_entry layout");
}

namespace {
// Struct_1407fda30_r13_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407fda30_r13_ptr {
    unsigned char _pad_0[0x20];
    unsigned char soundDescriptor[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407fda30_r13_ptr) == 0x28, "Struct_1407fda30_r13_ptr layout");
}

namespace {
// Struct_1407fda30_ray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fda30_ray {
    unsigned char _pad_0[0x40];
    float hitFraction;                        // 40  src: GUESS (medium)
    unsigned int unk44;                 // 44
    unsigned char _pad_48[0x8];
    unsigned int shapeKeys;                 // 50  src: GUESS (medium)
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned char _pad_70[0x10];
    char* hitBody;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x28];
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
};
static_assert(sizeof(Struct_1407fda30_ray) == 0xC0, "Struct_1407fda30_ray layout");
}

namespace {
// Struct_1407fda30_p40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407fda30_p40 {
    unsigned char _pad_0[0xB8];
    char* soundForm;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fda30_p40) == 0xC0, "Struct_1407fda30_p40 layout");
}
struct PlayerCharacter;

// Opaque_1407fda30_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fda30_entry;

// Opaque_1407fda30_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407fda30_next;

namespace {
// Struct_1407fda30_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407fda30_listNode {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407fda30_listNode) == 0x10, "Struct_1407fda30_listNode layout");
}

namespace {
struct Obj140ccb320;
typedef char* P;
typedef uint32_t u32;
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" NiAVObject* TESHavokUtilities_FindCollidableObject(char* p);  // 1402236d0
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" char* Projectile_GetMaterialAtImpact(TESObjectREFR* a, void* unused, long long* b, int c);  // 1407ff170
extern "C" bool Projectile_IsValidImpact(TESObjectREFR* a, char* eff, Projectile* p3, void* p4);  // 1408002d0
extern "C" void sub_140801650(TESObjectREFR* self, float* v, bool accumulate);
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
extern "C" bool BSSoundHandle_SetPosition_c99c0(int* p, float a, float b, float c);  // 140cc99c0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" float* BSAudioManager_GetListenerPosition(unsigned long long a1);  // 140cccf30
extern "C" int sub_141048960(void* self);
extern "C" void GetIndexedEntry(void* self, unsigned int idx, void* out);  // 141048990

extern "C" float DAT_1417f423c;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" uint32_t DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;

namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline explicit RefGuard(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_18*)ptr)->unk28[0]);
        }
    }
    __forceinline ~RefGuard() {
        if (p) {
            char* rcx = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcx)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

struct alignas(16) RayHit {
    __m128 normal;
    float fraction;
    uint32_t pad4c;
    uint32_t pad50;
    uint32_t pad54;
    uint32_t shapeKeys[8];
    uint32_t flags20;
    uint32_t pad24;
    uint64_t pad28;
    char* body;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" TESObjectREFR* sub_1407fda30(__m128* ray /* src: GUESS (medium) */, Projectile* self /* src: GUESS (high) */, TESBoundObject* owner /* src: GUESS (medium) */, void* a4, float maxFraction /* src: GUESS (medium) */) {
    (void)a4;
    if (!owner && self) {
        owner = self->data.objectReference;
    }

    bool done = false;
    Struct_1407fda30_r13_ptr* r13_ptr = nullptr;
    TESObjectREFR* result = nullptr;

    if (!ray || (((Struct_1407fda30_ray*)ray)->unkB0 == 0 && ((Struct_1407fda30_ray*)ray)->unkB8 == 0)) {
        return nullptr;
    }

    __m128 rayStart = _mm_loadu_ps((float*)ray);  // movups
    float scale = kFloat_69p99125;

    float startX = _mm_cvtss_f32(_mm_shuffle_ps(rayStart, rayStart, 0x00));
    float scaledStartX = startX * scale;
    __m128 v9_y = _mm_shuffle_ps(rayStart, rayStart, 0x55);
    float startY = _mm_cvtss_f32(_mm_shuffle_ps(v9_y, v9_y, 0x00));
    float scaledStartY = startY * scale;
    float startZ = _mm_cvtss_f32(_mm_shuffle_ps(rayStart, rayStart, 0xAA));
    float scaledStartZ = startZ * scale;

    __m128 rayDelta = _mm_loadu_ps((float*)ray + 0x24);  // movups [ray+0x90]
    float dx = _mm_cvtss_f32(_mm_shuffle_ps(rayDelta, rayDelta, 0x00));
    float sdx = dx * scale;
    __m128 v14_y = _mm_shuffle_ps(rayDelta, rayDelta, 0x55);
    float dy = _mm_cvtss_f32(_mm_shuffle_ps(v14_y, v14_y, 0x00));
    float sdy = dy * scale;
    float dz = _mm_cvtss_f32(_mm_shuffle_ps(rayDelta, rayDelta, 0xAA));
    float sdz = dz * scale;

    int count = sub_141048960(ray);
    unsigned int idx = 0;

    while ((int)idx < count) {
        RayHit hit;
        hit.fraction = 1.0f;
        *(uint64_t*)&hit.pad4c = 0xFFFFFFFFFFFFFFFFULL;
        hit.flags20 = 0;
        hit.shapeKeys[0] = 0xFFFFFFFF;
        hit.body = nullptr;

        GetIndexedEntry(ray, idx, &hit);

        if (hit.fraction <= maxFraction) {
            TESObjectREFR* node = (TESObjectREFR*)TESHavokUtilities_FindCollidableObject(hit.body);
            TESObjectREFR* ref = (TESObjectREFR*)(TESObjectREFR_FindReferenceFor3D((P)node));
            RefGuard refGuard((char*)ref);

            if (node) {
                Struct_1408002d0* body = (Struct_1408002d0*)hit.body;
                unsigned int colLayer = (body->unk2C) & 0x7F;

                if (self) {
                    Opaque_1407fda30_entry* foundEntry = nullptr;
                    Struct_1407fda30_listNode* listNode = (Struct_1407fda30_listNode*)&self->impacts;
                    while (listNode) {
                        Opaque_1407fda30_next* next = (Opaque_1407fda30_next*)listNode->next;
                        if (!next && !listNode->item) {
                            break;
                        }
                        Struct_1407fda30_entry* entry = (Struct_1407fda30_entry*)listNode->item;
                        listNode = (Struct_1407fda30_listNode*)next;

                        RefGuard tempGuard;
                        BSPointerHandleManagerInterface_GetSmartPointer(&entry->hitRefHandle, &tempGuard.p);
                        if (tempGuard.p == (char*)ref) {
                            foundEntry = (Opaque_1407fda30_entry*)entry;
                        }
                        if (foundEntry) {
                            goto found_in_list;
                        }
                    }
                }

                if (!Projectile_IsValidImpact(ref, (char*)body, self, owner)) {
                    if (self) {
                        self->CheckTriggerBox(ref, colLayer);
                    }
                } else {
                    if (self) {
                        float frac = hit.fraction;
                        float vx = sdx * frac;
                        float vy = sdy * frac;
                        float vz = sdz * frac;
                        float vec[3] = {vx, vy, vz};

                        float hitPos[4];
                        hitPos[0] = vx + scaledStartX;
                        hitPos[1] = vy + scaledStartY;
                        hitPos[2] = vz + scaledStartZ;

                        __m128 n = hit.normal;
                        float nx = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0x00));
                        float ny = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0x55));
                        float nz = _mm_cvtss_f32(_mm_shuffle_ps(n, n, 0xAA));
                        float hitNorm[4] = {nx, ny, nz, 0.0f};

                        if ((*(uint8_t*)&self->flags & 1) != 0) {
                            float lenSq = (vx * vx + vy * vy) + vz * vz;
                            self->range = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
                            sub_140801650(self, vec, false);
                        }

                        uint32_t lastKey = 0xFFFFFFFF;
                        for (int k = 0; k < 8; ++k) {
                            if (hit.shapeKeys[k] == 0xFFFFFFFF) {
                                break;
                            }
                            lastKey = hit.shapeKeys[k];
                        }

                        bool isHit = false;
                        if (ref && self->spell != nullptr) {
                            BGSMaterialType* r = (BGSMaterialType*)Projectile_GetMaterialAtImpact(ref, hitPos, (long long*)hit.body, lastKey);
                            u32 materialKey = r ? (u32)r->materialID : 0;
                            self->HandleSpellCollision(ref, hitPos, hitNorm, colLayer, materialKey, &isHit);
                        }

                        // virtual slot 0x5E8 (beyond the Projectile_vtbl shown)
                        typedef int64_t (*VFunc5E8)(char*, char*, float*, float*, char*, uint32_t, bool);
                        VFunc5E8 fn = ((VFunc5E8)(*(const Projectile_vtbl**)self)->AddImpact);  // class: GUESS (confidence: medium) (read, not recorded)
                        int64_t vres = fn((char*)self, (char*)ref, hitPos, hitNorm, hit.body, lastKey, isHit);
                        done = (vres != 0);
                        if (!vres) {
                            goto next_iter;
                        }
                        result = node;
                        if (!done) {
                            goto next_iter;
                        }
                    } else {
                        done = true;
                        result = node;
                    }

                    ((Struct_1407fda30_ray*)ray)->hitFraction = hit.fraction;
                    ((Struct_1407fda30_ray*)ray)->hitBody = hit.body;
                    ((Struct_1407fda30_ray*)ray)->unk44 = hit.pad4c;
                    _mm_storeu_ps((float*)ray + 12, hit.normal);
                    ((Struct_1407fda30_ray*)ray)->shapeKeys = hit.shapeKeys[0];
                    ((Struct_1407fda30_ray*)ray)->unk54 = hit.shapeKeys[1];
                    ((Struct_1407fda30_ray*)ray)->unk58 = hit.shapeKeys[2];
                    ((Struct_1407fda30_ray*)ray)->unk5C = hit.shapeKeys[3];
                    ((Struct_1407fda30_ray*)ray)->unk60 = hit.shapeKeys[4];
                    ((Struct_1407fda30_ray*)ray)->unk64 = hit.shapeKeys[5];
                    ((Struct_1407fda30_ray*)ray)->unk68 = hit.shapeKeys[6];
                    ((Struct_1407fda30_ray*)ray)->unk6C = hit.shapeKeys[7];
                }
                goto next_iter;

            found_in_list:
                done = (colLayer != 0x1D);
                if (self) {
                    self->CheckTriggerBox(ref, colLayer);
                }
            next_iter:;
            }
        }
        ++idx;
        if (done) {
            break;
        }
    }

    if (self) {
        TESBoundObject* baseObject = self->data.objectReference;
        if (baseObject) {
            r13_ptr = (Struct_1407fda30_r13_ptr*)((Struct_1407fda30_p40*)baseObject)->soundForm;
        }
    }

    if (r13_ptr) {
        // the sound of flying past the listener; not for what the player shot
        if ((!done || g_pPlayer != 0) && self->shooter != hPlayer) {
            unsigned long long mgr = BSAudioManager_GetSingleton_ca610();
            float* listenerPos = BSAudioManager_GetListenerPosition(mgr);
            float lx = listenerPos[0];
            float ly = listenerPos[1];
            float lz = listenerPos[2];

            __m128 dir = _mm_loadu_ps((float*)ray + 0x24);
            __m128 diff = _mm_and_ps(_mm_sub_ps(dir, kVec4_Zero_copy2), kMask_AllA_copy2);
            __m128 cmp = _mm_cmple_ps(diff, kVec4_0p001);
            __m128 endVec;
            if ((_mm_movemask_ps(cmp) & 7) == 7) {
                endVec = _mm_loadu_ps((float*)ray + 4);
            } else {
                endVec = _mm_add_ps(_mm_loadu_ps((float*)ray), dir);
                _mm_storeu_ps((float*)ray + 4, endVec);
            }

            float ex = _mm_cvtss_f32(_mm_shuffle_ps(endVec, endVec, 0x00)) * scale;
            __m128 end_y = _mm_shuffle_ps(endVec, endVec, 0x55);
            float ey = _mm_cvtss_f32(_mm_shuffle_ps(end_y, end_y, 0x00)) * scale;
            float ez = _mm_cvtss_f32(_mm_shuffle_ps(endVec, endVec, 0xAA)) * scale;

            __m128 startVec = _mm_loadu_ps((float*)ray);
            float stx = _mm_cvtss_f32(startVec) * scale;
            float sty = _mm_cvtss_f32(_mm_shuffle_ps(startVec, startVec, 0x55)) * scale;
            float stz = _mm_cvtss_f32(_mm_shuffle_ps(startVec, startVec, 0xAA)) * scale;

            float segX = ex - stx;
            float segY = ey - sty;
            float segZ = ez - stz;

            float dot = (ly - sty) * segY + (lx - stx) * segX + (lz - stz) * segZ;
            float lenSq = segY * segY + segX * segX + segZ * segZ;
            float t = dot / lenSq;

            float projX = t * segX + stx;
            float projY = t * segY + sty;
            float projZ = t * segZ + stz;

            float distX = lx - projX;
            float distY = ly - projY;
            float distZ = lz - projZ;

            float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distY * distY + distX * distX + distZ * distZ)));

            char* soundObj = (char*)&r13_ptr->soundDescriptor;
            typedef bool (*CheckDistFn)(char*, float);
            CheckDistFn checkDist = ((CheckDistFn)(*(const DistanceTest_vtbl**)soundObj)->IsWithin);  // class: GUESS (confidence: low) (placeholder: class not known)
            if (checkDist(soundObj, dist)) {
                int* soundHandle = (int*)&self->sndHandle;
                if (!BSSoundHandle_IsValid(soundHandle)) {
                    BSAudioManager* audioMgr = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
                    audioMgr->GetSoundHandle(soundHandle, soundObj, 0);
                }
                BSSoundHandle_SetPosition_c99c0(soundHandle, projX, projY, projZ);
                BSSoundHandle_Play(soundHandle);
            }
        }
    }

    return result;
}
