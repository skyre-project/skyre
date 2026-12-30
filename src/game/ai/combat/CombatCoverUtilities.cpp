// CombatCoverUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverUtilities.h
#include "types/CombatCoverUtilities.h"
#include "types/NiRefObject.h"
#include "types/Struct_140815060.h"
#include <intrin.h>
#include <windows.h>
#include "types/CombatCoverSearch.h"
#include "types/Struct_140812370.h"
#include "types/Struct_1408141f0.h"
#include <stdint.h>
#include "types/_nested.h"
#include <math.h>
#include "types/BSNavmesh.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_Rel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_CombatCoverSearch_unk38: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CombatCoverSearch_unk38 {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
};
}
struct Actor;
extern "C" bool CombatCoverEdge_CheckCover(void* a, void* b, void* c);  // 140813280
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float Actor_GetHeight(Actor* self);  // 140685a30
extern "C" float Actor_GetSneakHeight(Actor* self, bool flag);  // 140685b30
extern "C" bool Actor_CanSneak(Actor* self);  // 140685bc0
extern "C" bool sub_140815cc0(void* a, void* b, void* c, float f);
namespace {
struct Rel {
    char* p;
    __forceinline ~Rel() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_Rel_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_Rel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408154e0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408154e0_unk08 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408154e0_unk08) == 0x40, "Struct_1408154e0_unk08 layout");
}
namespace {
// Struct_1408154e0_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408154e0_DAT_143254a78 {
    unsigned char _pad_0[0x30];
    void* coverMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408154e0_DAT_143254a78) == 0x38, "Struct_1408154e0_DAT_143254a78 layout");
}
namespace {
// Struct_1408154e0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408154e0_vtable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408154e0_vtable) == 0x10, "Struct_1408154e0_vtable layout");
}
// Opaque_1408154e0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408154e0_ref;
namespace {
// Struct_1408154e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408154e0_holder {
    unsigned char _pad_0[0x18];
    void* coverLocation;  // 18  src: GUESS (low) (field of CombatCoverSearchResult)
};
static_assert(sizeof(Struct_1408154e0_holder) == 0x20, "Struct_1408154e0_holder layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" char sub_1408159b0(Struct_140812370* a1, char* a2, float a3, float* outPos, float* outAlt);
extern "C" bool CombatUtilities_CheckNavmeshLocation(char* a1, void* a2, char v6);  // 140869390
extern "C" unsigned* BSPathingLocation_ctor_b6810(unsigned* self, unsigned* key, char** ref);  // 1411b6810
extern "C" char BSPathingLocation_IsValidLocation(void* self, float radius);  // 1411b8000
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Struct_1408141f0* CombatCoverMap_ReserveCover(void* self, Struct_140812370* edge, void* segment, float offset);
extern "C" float DAT_1420a2560;
extern "C" float DAT_141945b5c;
extern "C" char* DAT_143254a78;
namespace {

struct Point3 {
    float x, y, z;
    __forceinline Point3() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct PathObj {
    float x, y, z;
    char pad[0x24];

    __forceinline PathObj(Point3* pt, char** ref) {
        BSPathingLocation_ctor_b6810((unsigned*)this, (unsigned*)pt, ref);
    }
    __forceinline ~PathObj() {
        BSPathingLocation_dtor_b6ab0(this);
    }
    __forceinline bool check(float f) {
        return BSPathingLocation_IsValidLocation(this, f) != 0;
    }
};

struct RefObj {
    Struct_1408154e0_vtable* vtable;
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* obj) : p(obj) {
        _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~RefPtr() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            (*(void(__fastcall**)(RefObj*))(&((NiRefObject*)p->vtable)->_refCount))(p);
        }
    }
};

struct SpinLock {
    volatile unsigned long threadId;
    volatile long count;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};

}
namespace {
// Struct_140815db0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140815db0_refObj {
    unsigned char _pad_0[0x94];
    int stamp;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_140815db0_refObj) == 0x98, "Struct_140815db0_refObj layout");
}
extern "C" bool sub_1411e6810(void* obj, unsigned short id, void* out);
extern "C" float DAT_14324430c;
extern "C" int DAT_143275610;
extern "C" float DAT_141b5bdc4;
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" unsigned char BSNavmeshMath_LineToLineSegment2DIntersection(void* a, void* b, void* c, void* d, void* e);

// sub_140815060  name: CombatCoverUtilities::CheckCoverSafe  // src: LE_MAP (?CheckCoverSafe@CombatCoverUtilities@@SA_NPAVCombatCoverLocation@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.7)
// static
bool CombatCoverUtilities::CheckCoverSafe(Struct_140815060* self /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(140815060);
    bool result = true;  // src: GUESS (medium)
    // Range check first; the handle path only runs when the flag at +0x94 bit 1 is set.
    if (!CombatCoverEdge_CheckCover(&self->unk10[0], &self->locationX, ctx))
        return false;
    if ((((self->unk94) >> 1) & 1) != 0) {
        int handleId = self->unk68;  // src: GUESS (medium)
        char* target = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &target);
        Rel guard = {target};  // src: GUESS (medium)
        if (target) {
            float scale;  // src: GUESS (low)
            if (Actor_CanSneak((Actor*)target))
                scale = Actor_GetSneakHeight((Actor*)target, false);
            else
                scale = Actor_GetHeight((Actor*)target);
            result = sub_140815cc0(&self->unk10[0], &self->locationX, ctx, scale);
        }
    }
    return result;
}

// sub_1408154e0  name: CombatCoverUtilities::CheckCoverLocation  // src: LE_MAP (?CheckCoverLocation@CombatCoverUtilities@@KA_NABVCombatCoverEdge@@MPAVCombatCoverSearch@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408154e0: validates candidate pathing positions and updates target reference under spinlock
// static
bool CombatCoverUtilities::CheckCoverLocation(Struct_140812370* self /* src: GUESS (medium) */, float radius /* src: GUESS (low) */, CombatCoverSearch* cfg /* src: GUESS (low) */) {
    SKD_FN(1408154e0);
    int status = 0;  // src: GUESS (medium)
    Point3 firstPoint;  // src: GUESS (medium)
    Point3 secondPoint;  // src: GUESS (medium)

    char hasPt2 = sub_1408159b0(self, (char*)&cfg->searchDataActorHandle, radius, &firstPoint.x, &secondPoint.x);  // src: GUESS (low)

    bool reachable = ((bool (*)(Struct_140812370* self, char* probe, long long pos))CombatCoverEdge_CheckCover)(  // src: GUESS (low)
        self, (char*)&firstPoint, (long long)&cfg->searchDataThreatLocation[0]);  // src: GUESS (low)

    if (!reachable || (self->unk03 != 0 && !((bool (*)(Struct_140812370* a1, float* a2, float* a3, float a4))sub_140815cc0)(self, &firstPoint.x, (float*)&cfg->searchDataThreatLocation[0], *(float*)&cfg->unk1C))) {
        status = 7;
    } else {
        float rMax = *(float*)&cfg->maxDistance;  // src: GUESS (medium)
        float cz = *(float*)&((Struct_CombatCoverSearch_unk38*)cfg->searchDataThreatLocation)->unk08;  // src: GUESS (medium)
        float firstDeltaZ = firstPoint.z - cz;  // src: GUESS (medium)
        float cy = *(float*)&((Struct_CombatCoverSearch_unk38*)cfg->searchDataThreatLocation)->unk04;  // src: GUESS (medium)
        float firstDeltaY = firstPoint.y - cy;  // src: GUESS (medium)
        float firstDeltaX = firstPoint.x - *(float*)&cfg->searchDataThreatLocation;  // src: GUESS (medium)
        float dist1Sq = (firstDeltaX * firstDeltaX + firstDeltaY * firstDeltaY) + firstDeltaZ * firstDeltaZ;  // src: GUESS (medium)
        float rMin = *(float*)&cfg->minDistance;  // src: GUESS (medium)
        float rMinSq = rMin * rMin;  // src: GUESS (medium)

        if (dist1Sq <= rMinSq || (rMax = rMax * rMax, dist1Sq >= rMax)) {
            status = 8;
        } else {
            if (hasPt2) {
                float secondDeltaZ = secondPoint.z - cz;  // src: GUESS (medium)
                float secondDeltaY = secondPoint.y - cy;  // src: GUESS (medium)
                float secondDeltaX = secondPoint.x - *(float*)&cfg->searchDataThreatLocation;  // src: GUESS (medium)
                float dist2Sq = (secondDeltaX * secondDeltaX + secondDeltaY * secondDeltaY) + secondDeltaZ * secondDeltaZ;  // src: GUESS (medium)
                if (dist2Sq <= rMinSq || dist2Sq >= rMax) {
                    status = 9;
                    return status == 16;
                }
            }

            float thresh = fCombatCoverSecondaryThreatMinDistance;  // src: GUESS (low)
            unsigned int idx = 0;  // src: GUESS (medium)
            unsigned int count = cfg->searchDataSize;  // src: GUESS (medium)
            if (count > 0) {
                float* arr = (float*)cfg->searchDataSecondaryThreatArray;  // src: GUESS (medium)
                float threshSq = thresh * thresh;  // src: GUESS (medium)
                do {
                    float* elem = arr + idx * 3;  // src: GUESS (medium)
                    float dz = firstPoint.z - elem[2];  // src: GUESS (medium)
                    float dy = firstPoint.y - elem[1];  // src: GUESS (medium)
                    float dx = firstPoint.x - elem[0];  // src: GUESS (medium)
                    if ((dx * dx + dy * dy) + dz * dz < threshSq) {
                        status = 10;
                        return status == 16;
                    }
                    ++idx;
                } while (idx < cfg->searchDataSize);
            }

            Opaque_1408154e0_ref* ref = (Opaque_1408154e0_ref*)((Struct_1408154e0_unk08*)self->unk08)->unk38;  // src: GUESS (medium)
            PathObj path1(&firstPoint, (char**)ref);  // src: GUESS (medium)
            if (!path1.check(*(float*)&cfg->searchDataActorRadius)) {
                status = 11;
            } else {
                bool fail2 = (hasPt2 && !PathObj(&secondPoint, (char**)ref).check(*(float*)&cfg->searchDataActorRadius));  // src: GUESS (low)
                if (fail2) {
                    status = 12;
                } else {
                    unsigned int i = 0;  // src: GUESS (medium)
                    if (cfg->searchDataSize > 0) {
                        float maxDistSq = kFloat_4194304;  // src: GUESS (low)
                        while (true) {
                            float* elem = (float*)ARRAY_ELEMENT(clib::NiPoint3, cfg->searchDataSecondaryThreatArray, i);  // src: GUESS (medium)
                            float dz = elem[2] - path1.z;  // src: GUESS (medium)
                            float dy = elem[1] - path1.y;  // src: GUESS (medium)
                            float dx = elem[0] - path1.x;  // src: GUESS (medium)
                            if ((dx * dx + dy * dy) + dz * dz < maxDistSq) {
                                if (CombatUtilities_CheckNavmeshLocation((char*)&path1, elem, 0)) {
                                    status = 13;
                                    break;
                                }
                            }
                            if (++i >= cfg->searchDataSize) {
                                break;
                            }
                        }
                    }

                    if (status != 13) {
                        void* validator = cfg->searchDataAimController;  // src: GUESS (medium)
                        if (validator && !(*(bool(__fastcall**)(void*, Point3*, char*))(*(char**)validator + 0x28))(
                                             validator, &secondPoint, (char*)&cfg->searchDataThreatLocation[0])) {
                            status = 14;
                        } else {
                            Struct_1408141f0* obj = CombatCoverMap_ReserveCover(((Struct_1408154e0_DAT_143254a78*)pCombatManager)->coverMap, self, &cfg->searchDataActorHandle, radius);  // src: GUESS (medium)
                            if (!obj) {
                                status = 15;
                            } else {
                                obj->coverLocationX = firstPoint.x;
                                obj->coverLocationY = firstPoint.y;
                                obj->coverLocationZ = firstPoint.z;
                                obj->unk78 = secondPoint.x;
                                obj->unk7C = secondPoint.y;
                                obj->unk80 = secondPoint.z;

                                if (obj->unk78 == obj->coverLocationX &&
                                    obj->unk7C == obj->coverLocationY &&
                                    obj->unk80 == obj->coverLocationZ) {
                                    obj->unk94 &= ~4u;
                                } else {
                                    obj->unk94 |= 4u;
                                }

                                RefPtr refGuard((RefObj*)obj);  // src: GUESS (medium)
                                *(unsigned int*)&cfg->coverLocation = *(unsigned int*)&obj->coverLocationX;
                                *(unsigned int*)&cfg->coverLocation[4] = *(unsigned int*)&obj->coverLocationY;
                                *(unsigned int*)&cfg->coverLocation[8] = *(unsigned int*)&obj->coverLocationZ;

                                {  // publish under the spinlock guarding cfg+0x80
                                    SpinLockGuard lockGuard((volatile unsigned long*)&cfg->coverLocation[12]);  // src: GUESS (medium)
                                    Struct_1408154e0_holder* holder = (Struct_1408154e0_holder*)cfg->coverSearchResult;  // src: GUESS (medium)
                                    if (holder) {
                                        RefObj* old = (RefObj*)holder->coverLocation;  // src: GUESS (medium)
                                        if (old != (RefObj*)obj) {
                                            _InterlockedIncrement(&((RefObj*)obj)->refCount);
                                            holder->coverLocation = obj;
                                            if (old) {
                                                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                                                    (*(void(__fastcall**)(RefObj*))(old->vtable)->unk08)(old);
                                                }
                                            }
                                        }
                                    }
                                }

                                status = 16;
                            }
                        }
                    }
                }
            }
        }
    }
    return status == 16;
}

// sub_140815c00  name: CombatCoverUtilities::CheckThreatLOS  // src: FO4_PDB (CombatCoverUtilities::CheckThreatLOS, exact hash of the masked bytes, unique on both sides)
// static
char CombatCoverUtilities::CheckThreatLOS(float* arCoverLocation /* name src: FO4_PDB */, clib::BSTArray<void>* arThreatArray /* name src: FO4_PDB */) {
    SKD_FN(140815c00);
    unsigned index = 0;  // src: GUESS (high)
    if (!arThreatArray->size)
        return 0;  // empty array: nothing to scan
    do {
        float* entry = (float*)((char*)arThreatArray->data + 0xC * index);  // src: GUESS (medium)
        float distSq = (float)((float)((float)(entry[1] - arCoverLocation[1]) * (float)(entry[1] - arCoverLocation[1]))  // src: GUESS (low)
                               + (float)((float)(*entry - *arCoverLocation) * (float)(*entry - *arCoverLocation))) +
                       (float)((float)(entry[2] - arCoverLocation[2]) * (float)(entry[2] - arCoverLocation[2]));  // src: GUESS (medium)
        if (distSq < 4194304.0f) {  // only candidates inside the 2^22 squared radius
            if (((bool (*)(void* p, void* pt, char unused))CombatUtilities_CheckNavmeshLocation)(arCoverLocation, entry, 0))
                return 1;
        }
        index = index + 1;
    } while (index < arThreatArray->size);
    return 0;
}

// sub_140815db0  name: CombatCoverUtilities::GetDynamicCoverUpdateTimeStamp  // src: LE_MAP (?GetDynamicCoverUpdateTimeStamp@CombatCoverUtilities@@KA?AVAITimeStamp@@PAVBSNavmesh@@G@Z, LE matcher tufill candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140815db0: float* getter; writes -FLT_MAX default, computes time-based float on success, releases out-ref.
// static
float* CombatCoverUtilities::GetDynamicCoverUpdateTimeStamp(float* out /* src: GUESS (high) */, BSNavmesh* owner /* src: GUESS (medium) */, unsigned short id /* src: GUESS (medium) */) {
    SKD_FN(140815db0);
    unsigned negMaxBits = 0xff7fffff;  // bit pattern of -FLT_MAX (src: GUESS (low))
    *out = *(float*)&negMaxBits;
    Struct_140815db0_refObj* refObj = 0;  // src: GUESS (medium)
    bool found = sub_1411e6810(owner, id, &refObj);  // src: GUESS (low)
    RefGuard g = {(void*)refObj};
    if (found) {
        int stamp = refObj->stamp;  // src: GUESS (low)
        if (stamp) {
            float elapsed = (float)(long long)(appTimer - stamp);  // src: GUESS (low)
            *out = AITimer_fTimer - elapsed * kFloat_0p001;
        }
    }
    return out;
}

// sub_140815cc0  name: CombatCoverUtilities::CheckLedgeCover  // src: LE_MAP (?CheckLedgeCover@CombatCoverUtilities@@KA_NABVCombatCoverEdge@@ABVNiPoint3@@1M@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.3 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// static
bool CombatCoverUtilities::CheckLedgeCover(Struct_140812370* self /* src: GUESS (medium) */, float* pivot /* src: GUESS (low) */, float* probe /* src: GUESS (low) */, float threshold /* src: GUESS (medium) */) {
    SKD_FN(140815cc0);
    float result = -1.0f;  // src: GUESS (medium) sentinel returned when no hit
    float lo = self->unk38;  // src: GUESS (low) range bound at +0x38
    float hi = self->startZ;  // src: GUESS (low) range bound at +0x2c
    float boundMin = lo < hi ? lo : hi;  // src: GUESS (medium) min of the two bounds
    if (boundMin > probe[2]) {
        struct Out {
            unsigned long long lo;
            float z;
        } hit;  // src: GUESS (medium) out-param of sub_1411fb060
        hit.lo = 0;
        hit.z = 0.0f;
        float* hitPos = (float*)&hit;  // src: GUESS (medium) hit point viewed as floats
        if (BSNavmeshMath_LineToLineSegment2DIntersection(&self->startX, &self->endX, probe, pivot, &hit)) {
            float spanX = hitPos[0] - pivot[0];  // src: GUESS (medium) x delta to pivot
            float spanY = hitPos[1] - pivot[1];  // src: GUESS (medium) y delta to pivot
            float spanLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(spanX * spanX + spanY * spanY)));  // src: GUESS (medium) planar distance to pivot
            float dz = hitPos[2] - probe[2];  // src: GUESS (medium) z delta to probe
            float reachX = hitPos[0] - probe[0];  // src: GUESS (medium) x delta to probe
            float reachY = hitPos[1] - probe[1];  // src: GUESS (medium) y delta to probe
            float reachLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(reachX * reachX + reachY * reachY)));  // src: GUESS (medium) planar distance to probe
            result = (spanLength * dz) / reachLength;
        }
    }
    return result > threshold;
}
