// name: NavMeshSearchClosePoint::BuildNodePath  // src: LE_MAP (?BuildNodePath@NavMeshSearchClosePoint@@QAE_NABV?$BSTSmartPointer@VPathingRequestClosePoint@@UBSTSmartPointerIntrusiveRefCount@@@@ABUBSFastNavmeshTriLocation@@AAV?$BSTArray@UBSFastNavmeshTriLocation@@VBSTArrayHeapAllocator@@@@AAV?$BSTArray@UBSFastNavmeshEdgeHandle@@VBSTArrayHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404e7920: navmesh pathfinding search execution with priority queue and RAII cleanup
#include "types/BSTaskletManager.h"
#include "types/NiRefObject.h"
#include "types/BSNavmesh.h"
#include "polymorphic_object.h"
#include "types/NavMeshSearchNode.h"
#include "types/NavmeshPathResult.h"
#include "types/PathingQueryObject.h"
#include "types/NavSearchNodePage.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/Struct_1404f01e0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1404e7920_unk160: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e7920_unk160 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404e7920_v42: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e7920_v42 {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
};
}

namespace {
// Struct_1404e7920_navObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e7920_navObj_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e7920_navObj_2) == 0x10, "Struct_1404e7920_navObj_2 layout");
}

namespace {
// Struct_1404e7920_navObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e7920_navObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xC8];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unkD0;                // D0
};
static_assert(sizeof(Struct_1404e7920_navObj) == 0xD1, "Struct_1404e7920_navObj layout");
}

// Opaque_1404e7920_v17: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e7920_v17;

namespace {
// Struct_1404e7920_v40: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e7920_v40 {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_1404e7920_v40) == 0x60, "Struct_1404e7920_v40 layout");
}

namespace {
// Struct_1404e7920_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_v16 {
    void* unk00;  // 00
    unsigned char _pad_8[0x90];
    void* unk98;  // 98
    unsigned char _pad_A0[0x30];
    unsigned int unkD0;  // D0
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1404e7920_v16) == 0xD8, "Struct_1404e7920_v16 layout");
}

namespace {
// Struct_1404e7920_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_v20 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1404e7920_v20) == 0x30, "Struct_1404e7920_v20 layout");
}

namespace {
// Struct_1404e7920_v32: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_v32 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1404e7920_v32) == 0x18, "Struct_1404e7920_v32 layout");
}

namespace {
// Struct_1404e7920_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_query {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404e7920_query) == 0x20, "Struct_1404e7920_query layout");
}

namespace {
// Struct_1404e7920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x40];  // +08
    unsigned char unk48[0x4];  // +48
    unsigned int unk4C;  // 4C
    unsigned char _pad_50[0x8];
    void* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;  // 68
    unsigned char unk70[0x8];  // +70
    unsigned char unk78[0xA0];  // +78
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x28];
    unsigned char unk158;  // 158
    unsigned char _pad_159[0x7];
    unsigned long long currentRequest;  // 160  // src: FO4_PDB (confidence: high) (NavMeshSearchClosePoint::spCurrentRequest)
    unsigned long long unk168;          // 168
    unsigned short unk170;              // 170
    unsigned char _pad_172[0x6];
    unsigned int unk178;                // 178
    unsigned int unk17C;                // 17C
    unsigned int unk180;                // 180
    unsigned char _pad_184[0x4];
    float unk188;  // 188
    unsigned char _pad_18C[0x18];
    unsigned char unk1A4[0xC];  // +1A4
    float distanceUpperBound;  // 1B0  // src: FO4_PDB (confidence: medium) (NavMeshSearchClosePoint::fDistanceUpperBound)
    unsigned char _pad_1B4[0x4];
    void* unk1B8;                       // 1B8
    unsigned char unk1C0;               // 1C0
    unsigned char _pad_1C1[0x7];
};
static_assert(sizeof(Struct_1404e7920_self) == 0x1C8, "Struct_1404e7920_self layout");
}

namespace {
// Struct_1404e7920_v34: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_v34 {
    float unk00;                        // 00
    float unk04;                        // 04
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x1C];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    void* unk50;                        // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_1404e7920_v34) == 0x60, "Struct_1404e7920_v34 layout");
}

namespace {
struct ScrapArray {
    void* data0;
    void* data1;
    int32_t size;
    int32_t pad;
    int32_t alloc;
    int32_t pad2;
};
}  // namespace

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long param_1, long long param_2, NavmeshPathResult* param_3, Struct_1404f01e0* param_4);  // 1404e8990
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(long long param_1, long long* param_2, long long* param_3);  // 1404e8cf0
extern "C" char* sub_1404e8fa0(char* a1, char* a2, char* a3);
extern "C" void BSTSmallArray_Clear_e94a0(int* self);  // 1404e94a0
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* a1, void* a2);  // 1404e97f0
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(long long* self);  // 1404ea080
extern "C" NavSearchNodePage* PagePool_Allocate(char* self);  // 1404ea810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* p1);  // 1411c1260
extern "C" void ReleasePathingReadLock(void);  // 1411c1290
extern "C" float BSPathingAvoidNodeArray_ComputeCenter(long long* arr, float* pt, float* out);  // 1411feb10

extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141824804;
extern "C" float DAT_1420d40d8;
extern "C" void* DAT_1431ec8d8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct Guard64 {
    char pad[8];
    __forceinline Guard64() { ExpiredNavmeshesAutoReadLock_ctor(this); }
    __forceinline ~Guard64() { ReleasePathingReadLock(); }
};

struct ScrapVec : ScrapArray {
    __forceinline ScrapVec() {
        data0 = nullptr;
        data1 = nullptr;
        size = 0;
        BSTArrayBase_ctor((char*)&alloc);
    }
    __forceinline ~ScrapVec() {
        if (data1) {
            BSScrapArrayAllocator_Deallocate(this);
            alloc = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct SearchCtx {
    void* vtbl;
    int sub_59[68];
    int v60;
    int pad_60;
    int64_t v61;
    char pad_mid[56];
    int v62[6];
    void* v63;
    bool unk180;

    __forceinline SearchCtx(char* a2, ScrapVec* sv) {
        sub_1404e8fa0((char*)this, a2, (char*)sv);
    }
    __forceinline ~SearchCtx() {
        NiRefObject* p = (NiRefObject*)v63;
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
        if (v60 < 0 || v61) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&v60);
            v62[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTSmallArray_Clear_e94a0(sub_59);
    }
};

}  // namespace

extern "C" bool sub_1404e7920(Struct_1404e7920_self* self /* src: GUESS (medium) search object */, PathingQueryObject** navRef /* src: GUESS (medium) */, Struct_1404e7920_query* query /* src: GUESS (medium) */, NavmeshPathResult* outResult /* src: GUESS (medium) */, Struct_1404f01e0* extra /* src: GUESS (low) */) {
    PathingQueryObject* navObj = *navRef;  // src: GUESS (medium) navmesh object behind the ref
    if ((navObj->unkD0 & 0x70) != 0) {
        int64_t prevObj = self->currentRequest;  // src: GUESS (medium) previously held object
        if ((int64_t)navObj != prevObj) {
            if (navObj) {
                _InterlockedIncrement((volatile long*)&(*(unsigned char(*)[200])((Struct_1404e7920_navObj_2*)navObj)->unk08));
            }
            self->currentRequest = (int64_t)navObj;
            if (prevObj && _InterlockedExchangeAdd((volatile long*)&((Struct_1404e7920_unk160*)prevObj)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)prevObj)->DeletingDtor(1);
            }
        }
        self->unk168 = (int64_t)query->unk00;
        self->unk170 = query->unk08;
        self->unk178 = query->unk10;
        self->unk17C = query->unk14;
        self->unk180 = query->unk18;

        PathingQueryObject* pA2 = *navRef;
        float v10 = pA2->maxDistance;
        float v11 = pA2->minDistance;
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();
        uint64_t rnd = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);
        self->unk188 = ((v10 - v11) * (float)(int64_t)rnd) * kFloat_2p328306em10 + v11;

        PathingQueryObject* v14 = *navRef;
        float pt[3];
        pt[0] = v14->pos.x;
        pt[1] = v14->pos.y;
        pt[2] = v14->pos.z;

        float* v15 = (float*)&self->unk1A4[0];
        v15[0] = NiPoint3_ZERO;
        v15[1] = g_HighProcessData_ctor_float;
        v15[2] = g_HighProcessData_ctor_float_2;
        *(uint32_t*)&self->distanceUpperBound = 0;

        Struct_1404e7920_v16* v16 = (Struct_1404e7920_v16*)self->currentRequest;
        Opaque_1404e7920_v17* v17 = (Opaque_1404e7920_v17*)v16->unk98;
        float v18 = 0.0f;
        if (v17) {
            v18 = BSPathingAvoidNodeArray_ComputeCenter((long long*)v17, pt, v15);
            self->distanceUpperBound = v18;
            v16 = (Struct_1404e7920_v16*)self->currentRequest;
        }

        BSNavmesh* v20 = (BSNavmesh*)query->unk00;  // src: GUESS (confidence: medium) (read off the code: vcall BSNavmesh)
        uint16_t triIdx = query->unk08;
        int64_t v50 = triIdx;
        struct RefPair {
            int64_t* mesh;
            uint16_t idx;
            uint16_t pad[3];
        } refPair;
        refPair.mesh = (int64_t*)v20;
        refPair.idx = triIdx;

        uint16_t* v22 = (uint16_t*)&((clib::BSNavmeshTriangle*)v20->triangles.data)[(uint32_t)triIdx];
        float* v23 = (float*)v20->vertices.data;
        uint32_t i0 = v22[0] * 3u;
        uint32_t i1 = v22[1] * 3u;
        uint32_t i2 = v22[2] * 3u;

        float scale = kFloat_0p333333;
        float v24 = (v23[i1] + v23[i0] + v23[i2]) * scale;
        float v25 = (v23[i1 + 1] + v23[i0 + 1] + v23[i2 + 1]) * scale;
        float v26 = (v23[i1 + 2] + v23[i0 + 2] + v23[i2 + 2]) * scale;

        bool v27 = ((v16->unkD0 >> 5) & 1) != 0 ||
                   (v22 != nullptr && ((((uint32_t*)v22)[3] >> 9) & 1) != 0);
        self->unk1C0 = v27;

        float dx = v24 - v15[0];
        float dy = v25 - v15[1];
        float dz = v26 - v15[2];
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        float rem = v18 - dist;
        if (rem <= v18) {
            v18 = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rem), _mm_setzero_ps()));
        }
        float v29 = v18 * fPreferredTriangleMultiplier_Pathfinding;

        uint32_t meshId = v20->QNavmeshID();
        uint64_t v30 = (uint32_t)triIdx | (meshId << 16);
        s64 keySlot = v30;
        unsigned hashVal = 0;
        BSCRC32_CRC_8Bytes(&hashVal, v30);  // CRC32Calculator::SizeOf64 (hash of mesh/tri key)

        int64_t v31 = self->unk68;
        Struct_1404e7920_v34* v34 = 0;
        int v35 = 0;
        if (v31) {
            Struct_1404e7920_v32* v32 = &((Struct_1404e7920_v32*)v31)[(hashVal & (uint32_t)(self->unk4C - 1))];
            if ((int64_t)v32->unk10 != 0) {
                do {
                    if ((uint64_t)v32->unk00 == v30) {
                        v34 = (Struct_1404e7920_v34*)v32->unk08;
                        v50 = (int64_t)v34;
                        if (v34->unk00 > 0.0f) {
                            int64_t* v36 = (int64_t*)v34->unk50;
                            if (v36) {
                                *v36 = v34->unk58;
                            }
                            NavSearchNodePage* v37 = (NavSearchNodePage*)v34->unk58;
                            if (v37) {
                                v37->prevLink = (int64_t)v34->unk50;
                            }
                            v34->unk50 = 0;
                            v34->unk58 = 0;
                            *(uint32_t*)v34 = 0;
                            v35 = 1;
                        } else {
                            v35 = 2;
                        }
                        goto found_node;
                    }
                    v32 = (Struct_1404e7920_v32*)v32->unk10;
                } while ((int64_t*)v32 != (int64_t*)self->unk58);
            }
        }

        v34 = (Struct_1404e7920_v34*)PagePool_Allocate((char*)&self->unk08[0]);
        *(uint32_t*)&v34->unk04 = 0;
        v34->unk08 = (int64_t)v20;
        v34->unk10 = v50;
        v34->unk18 = v24;
        v34->unk1C = v25;
        v34->unk20 = v26;
        v34->unk48 = 0;
        v34->unk50 = 0;
        v34->unk58 = 0;
        v50 = (int64_t)v34;
        v34->unk40 = v30;
        *(uint32_t*)v34 = 0;
        BSTScatterTable_InsertOrAssign_e8cf0((unsigned long long)&self->unk48[0], &keySlot, &v50);
        v35 = 0;

    found_node:
        if (v35 == 0) {
            v34->unk04 = v29;
            CombatNavmeshSearchT_InsertNodeIntoBucket((void*)&self->unk70[0], v34);
        } else if (v35 != 1) {
            v34 = 0;
            v50 = 0;
        }

        if (!self->unk128) {
            self->unk128 = (int64_t)v34;
        }

        Guard64 g64;
        ScrapVec sv;
        ((void (*)(void*, ScrapVec*))(*(const BSTaskletManager_vtbl**)BSPathing_pInstance)->IsTaskletThread)(BSPathing_pInstance, &sv);
        SearchCtx ctx((char*)(*navRef), &sv);
        self->unk1B8 = &ctx;

        BSWin32TaskletManager* v38 = BSTaskletManager_QInstance();
        DWORD tid = GetCurrentThreadId();
        self->unk158 = v38->IsTaskletThread(tid);

        Struct_1404e7920_v40* v40 = 0;
        uint32_t v41 = 0;
        int64_t* v42 = (int64_t*)&self->unk78[0];
        while (!*v42) {
            ++v41;
            ++v42;
            if (v41 >= 0x14) {
                goto queue_done;
            }
        }
        v40 = (Struct_1404e7920_v40*)*v42;
        {
            Struct_1404e7920_v40* v43 = (Struct_1404e7920_v40*)v40->unk58;
            if (v43) {
                v43->unk50 = v42;
                *v42 = ((Struct_1404e7920_v42*)(*v42))->unk58;
            } else {
                *v42 = 0;
            }
            v40->unk50 = 0;
            v40->unk58 = 0;
        }

    queue_done:
        self->unk120 = (int64_t)v40;
        self->unk118 = (int64_t)v40;
        int v44 = 0;
        bool v45;
        do {
            v45 = CombatNavmeshSearchT_AdvanceSearch((long long*)self);
            if (self->unk158) {
                if (++v44 == 50) {
                    v44 = 0;
                    Sleep(1u);
                }
            }
        } while (!v45);

        NavMeshSearchNode* v46 = (NavMeshSearchNode*)self->unk120;
        if (v46 || (v46 = (NavMeshSearchNode*)self->unk118) != 0) {
            CombatNavmeshSearchT_FlattenHitList((int64_t)self, (int64_t)v46, outResult, extra);
        }
        self->unk1B8 = 0;
    }
    return outResult->nodes.size != 0;
}
