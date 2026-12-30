// name: NavMesh::TestTriangleVisibility  // src: GUESS (confidence: low) (navmesh triangle lookup, occlusion and cooldown checks, status code stored to state+0x70)
// Reconstructs sub_140815160 (navmesh triangle visibility / occlusion & cooldown test).
#include "types/NiRefObject.h"
#include "types/CombatCoverSearch.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140815160_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140815160_p {
    unsigned char _pad_0[0x94];
    unsigned int obstacleMoveTime;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_140815160_p) == 0x98, "Struct_140815160_p layout");
}

namespace {
// Struct_140815160_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140815160_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140815160_vtbl) == 0x10, "Struct_140815160_vtbl layout");
}

namespace {
// Struct_140815160_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140815160_DAT_143254a78 {
    unsigned char _pad_0[0x30];
    char* coverMap;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140815160_DAT_143254a78) == 0x38, "Struct_140815160_DAT_143254a78 layout");
}

namespace {
// Struct_140815160_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140815160_query {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned short edgeIndex;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140815160_query) == 0x12, "Struct_140815160_query layout");
}

namespace {

struct ScrapArray {
    void* vtbl;
    float* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
    ~ScrapArray();
};

}  // namespace

extern "C" bool CombatCoverMap_FindCoverReservations(char* self, char* a2, void* a3, void* a4);  // 140812240
extern "C" bool CombatCoverEdge_Init(char* out, unsigned short* query);  // 140813630
extern "C" bool CombatCoverUtilities_CheckCoverLocation(void* a1, float a2, int64_t a3);  // 1408154e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned short BSNavmesh_GetCoverData(char* self, unsigned short index, unsigned short slot, uint8_t* outFlag1, uint8_t* outFlag2);  // 1411df5a0
extern "C" bool sub_1411e6810(char* self, unsigned short key, void** outRef);
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(float* a1, float* a2, float* a3, float* a4, float* a5);  // 1411fb320

extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417f4248;
extern "C" float DAT_141820e28;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420a2500;
extern "C" float DAT_1420a2518;
extern "C" float DAT_1420a2530;
extern "C" float DAT_1420a2548;
extern "C" float DAT_14324430c;
extern "C" char* DAT_143254a78;
extern "C" uint32_t DAT_143275610;

namespace {

__forceinline ScrapArray::~ScrapArray() {
    if (data) {
        BSScrapArrayAllocator_Deallocate(this);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

struct RefObj {
    Struct_140815160_vtbl* vtbl;
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct alignas(16) Obj58 {
    union {
        uint32_t flags;
        uint8_t b[4];
    };
    uint8_t pad04[0x20];
    float p0[3];
    float p1[4];
    float n[4];
    int32_t f50;
    float f54;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

}  // namespace

// name: NavMesh triangle visibility query  // src: GUESS (confidence: low) (occlusion/cooldown flow in body)
extern "C" bool sub_140815160(Struct_140815160_query* query /* src: GUESS (low) */, CombatCoverSearch* state /* src: GUESS (medium) */) {
    int32_t status = 0;
    union {
        uint32_t u;
        uint8_t b[4];
    } info;

    uint8_t r = BSNavmesh_GetCoverData(*(char**)query, query->triangleIndex, query->edgeIndex, &info.b[1], &info.b[2]);
    uint8_t c = r;
    info.b[0] = r;
    info.b[3] = (r == 2);
    if (r < 4u) {
        c = 0;
        info.b[0] = 0;
        if (!r || r != 2) {
            status = 1;
            *(int32_t*)&state->result[0] = status;
            return status == 0x10;
        }
    }

    int32_t mode = *(int32_t*)&state->searchDataFlags[0];
    if (mode != 0) {
        if (mode != 1 || c < state->minCoverHeight[0]) {
            status = 1;
            *(int32_t*)&state->result[0] = status;
            return status == 0x10;
        }
    } else if (r != 2) {
        if (c <= state->minCoverHeight[0]) {
            if (state->searchDataActorStandCoverHeight[0] <= c) {
                status = 1;
                *(int32_t*)&state->result[0] = status;
                return status == 0x10;
            }
        } else if (!info.b[1] && !info.b[2]) {
            status = 1;
            *(int32_t*)&state->result[0] = status;
            return status == 0x10;
        }
    }

    Obj58 obj;
    obj.flags = info.u;
    *(uint64_t*)&obj.p0[0] = 0;
    *(uint32_t*)&obj.p0[2] = 0;
    _mm_store_ps(obj.p1, _mm_setzero_ps());
    _mm_store_ps(obj.n, _mm_setzero_ps());
    obj.f50 = 0;

    CombatCoverEdge_Init((char*)&obj, (unsigned short*)query);

    float rad = *(float*)&state->searchDataActorRadius[0];
    if (obj.f54 < rad + rad) {
        status = 2;
    } else {
        float half = kFloat_0p5_copy3;
        float midZ = (obj.p1[2] + obj.p0[2]) * half;
        float midY = (obj.p1[1] + obj.p0[1]) * half;
        float nZ = obj.n[1] * rad;
        float nY = obj.n[0] * rad;
        float midX = (obj.p1[0] + obj.p0[0]) * half + obj.p1[3] * rad;

        Vec3 pt;
        pt.x = midX;
        pt.y = nY + midY;
        pt.z = nZ + midZ;

        float maxDist = fCombatCoverMidPointMaxRangeBuffer + *(float*)&state->maxDistance[0];
        float* target = (float*)&state->searchDataThreatLocation[0];
        float dz = pt.z - target[2];
        float dy = pt.y - target[1];
        float dx = pt.x - target[0];
        float distSq = dx * dx + dy * dy + dz * dz;
        float minDist = *(float*)&state->minDistance[0];

        if (distSq <= minDist * minDist || distSq >= maxDist * maxDist) {
            status = 3;
        } else {
            Vec3 hit;
            *(uint64_t*)&hit.x = 0;
            *(uint32_t*)&hit.z = 0;

            if (BSNavmeshMath_Find2DIntersection_fb320(&pt.x, target, obj.p0, obj.p1, &hit.x)) {
                float hOff;
                if (obj.b[0] == 0xF) {
                    hOff = kFloat_Max;
                } else {
                    float f = (float)obj.b[0] * kFloat_16;
                    hOff = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(f), _mm_set_ss(fCombatCoverCheckCoverHeightMin)));
                }

                if (hit.z + fCombatCoverCheckCoverHeightOffset < pt.z + hOff) {
                    RefGuard guard;
                    guard.p = nullptr;
                    float lastTime = kFloat_NegMax;
                    if (sub_1411e6810(*(char**)query, query->triangleIndex, (void**)&guard.p)) {
                        uint32_t ts = ((Struct_140815160_p*)guard.p)->obstacleMoveTime;
                        if (ts != 0) {
                            uint32_t diff = appTimer - ts;
                            lastTime = AITimer_fTimer - (float)(int64_t)diff * kFloat_0p001;
                        }
                    }
                    if (guard.p && _InterlockedExchangeAdd(&guard.p->refCount, -1) == 1) {
                        ((NiRefObject*)guard.p)->DeleteThis();
                    }
                    guard.p = nullptr;

                    if (AITimer_fTimer - lastTime < fCombatCoverObstacleMovedTime) {
                        status = 5;
                    } else {
                        ScrapArray arr;
                        _mm_storeu_si128((__m128i*)&arr.vtbl, _mm_setzero_si128());
                        arr.cap = 0;
                        BSTArrayBase_ctor((char*)&arr.size);

                        if (CombatCoverMap_FindCoverReservations(((Struct_140815160_DAT_143254a78*)pCombatManager)->coverMap, (char*)&obj, (void*)&state->searchDataActorHandle, &arr)) {
                            for (uint32_t i = 0; i < arr.size; ++i) {
                                if (CombatCoverUtilities_CheckCoverLocation(&obj, arr.data[i], (int64_t)state)) {
                                    status = 0x10;
                                }
                            }
                        } else {
                            status = 6;
                        }
                    }
                } else {
                    status = 4;
                }
            } else {
                status = 4;
            }
        }
    }

    *(int32_t*)&state->result[0] = status;
    return status == 0x10;
}
