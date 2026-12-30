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
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404e7920_v42: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e7920_v42 {
    unsigned char _pad_0[0x58];
    long long nextLink;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_1404e7920_navObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e7920_navObj_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    void* queueSlot;                        // 50  src: GUESS (low)
    unsigned long long queueNext;           // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e7920_v40) == 0x60, "Struct_1404e7920_v40 layout");
}

namespace {
// Struct_1404e7920_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_v16 {
    void* unk00;  // 00
    unsigned char _pad_8[0x90];
    void* avoidNodes;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x30];
    unsigned int flags;  // D0  src: GUESS (medium)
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
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long openNode;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e7920_v32) == 0x18, "Struct_1404e7920_v32 layout");
}

namespace {
// Struct_1404e7920_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_query {
    void* navMesh;                        // 00  src: GUESS (low)
    unsigned short triIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int positionX;                 // 10  src: GUESS (low)
    unsigned int positionY;                 // 14  src: GUESS (low)
    unsigned int positionZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404e7920_query) == 0x20, "Struct_1404e7920_query layout");
}

namespace {
// Struct_1404e7920_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_self {
    unsigned char _pad_0[0x8];
    unsigned char nodeHeap[0x40];  // +08  src: GUESS (medium)
    unsigned char nodeMap[0x4];  // +48  src: GUESS (medium)
    unsigned int nodeMapCapacity;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* nodeMapSentinel;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned long long bucketTable;  // 68  src: GUESS (low)
    unsigned char searchQueue[0x8];  // +70  src: GUESS (medium)
    unsigned char queueBuckets[0xA0];  // +78  src: GUESS (medium)
    unsigned long long queueNode;          // 118  src: GUESS (low)
    unsigned long long resultNode;          // 120  src: GUESS (medium)
    unsigned long long openNode;          // 128  src: GUESS (low)
    unsigned char _pad_130[0x28];
    unsigned char isTaskletThread;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x7];
    unsigned long long currentRequest;  // 160  // src: FO4_PDB (confidence: high) (NavMeshSearchClosePoint::spCurrentRequest)
    unsigned long long navMesh;          // 168  src: GUESS (medium)
    unsigned short triIndex;              // 170  src: GUESS (medium)
    unsigned char _pad_172[0x6];
    unsigned int positionX;                // 178  src: GUESS (low)
    unsigned int positionY;                // 17C  src: GUESS (low)
    unsigned int positionZ;                // 180  src: GUESS (low)
    unsigned char _pad_184[0x4];
    float targetDistance;  // 188  src: GUESS (medium)
    unsigned char _pad_18C[0x18];
    unsigned char avoidCenter[0xC];  // +1A4  src: GUESS (medium)
    float distanceUpperBound;  // 1B0  // src: FO4_PDB (confidence: medium) (NavMeshSearchClosePoint::fDistanceUpperBound)
    unsigned char _pad_1B4[0x4];
    void* searchContext;                       // 1B8  src: GUESS (medium)
    unsigned char isFlagged;               // 1C0  src: GUESS (low)
    unsigned char _pad_1C1[0x7];
};
static_assert(sizeof(Struct_1404e7920_self) == 0x1C8, "Struct_1404e7920_self layout");
}

namespace {
// Struct_1404e7920_v34: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e7920_v34 {
    float pathCost;                        // 00  src: GUESS (medium)
    float preferredCost;                        // 04  src: GUESS (low)
    unsigned long long navMesh;           // 08  src: GUESS (low)
    unsigned short nodeRef;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
    float centroidX;                        // 18  src: GUESS (low)
    float centroidY;                        // 1C  src: GUESS (low)
    float centroidZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x1C];
    unsigned long long navKey;           // 40  src: GUESS (low)
    unsigned long long parent;           // 48  src: GUESS (medium)
    void* prevLink;                        // 50  src: GUESS (medium)
    unsigned long long nextLink;           // 58  src: GUESS (medium)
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
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long self, long long hitList, NavmeshPathResult* hitArray, Struct_1404f01e0* contactArray);  // 1404e8990
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(long long table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
extern "C" char* sub_1404e8fa0(char* self, char* src, char* a3);
extern "C" void BSTSmallArray_Clear_e94a0(int* self);  // 1404e94a0
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* table, void* node);  // 1404e97f0
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(long long* self);  // 1404ea080
extern "C" NavSearchNodePage* PagePool_Allocate(char* self);  // 1404ea810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1404e7920(Struct_1404e7920_self* self /* src: GUESS (medium) search object */, PathingQueryObject** navRef /* src: GUESS (medium) */, Struct_1404e7920_query* query /* src: GUESS (medium) */, NavmeshPathResult* outResult /* src: GUESS (medium) */, Struct_1404f01e0* extra /* src: GUESS (low) */) {
    PathingQueryObject* navObj = *navRef;  // src: GUESS (medium) navmesh object behind the ref
    if ((navObj->unkD0 & 0x70) != 0) {
        int64_t prevObj = self->currentRequest;  // src: GUESS (medium) previously held object
        if ((int64_t)navObj != prevObj) {
            if (navObj) {
                _InterlockedIncrement((volatile long*)&(*(unsigned char(*)[200])((Struct_1404e7920_navObj_2*)navObj)->refCount));
            }
            self->currentRequest = (int64_t)navObj;
            if (prevObj && _InterlockedExchangeAdd((volatile long*)&((Struct_1404e7920_unk160*)prevObj)->refCount[0], -1) == 1) {
                ((PolymorphicObject*)prevObj)->DeletingDtor(1);
            }
        }
        self->navMesh = (int64_t)query->navMesh;
        self->triIndex = query->triIndex;
        self->positionX = query->positionX;
        self->positionY = query->positionY;
        self->positionZ = query->positionZ;

        PathingQueryObject* pA2 = *navRef;
        float rangeMax = pA2->maxDistance;
        float rangeMin = pA2->minDistance;
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();
        uint64_t rnd = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu);
        self->targetDistance = ((rangeMax - rangeMin) * (float)(int64_t)rnd) * kFloat_2p328306em10 + rangeMin;

        PathingQueryObject* queryObj = *navRef;
        float pt[3];
        pt[0] = queryObj->pos.x;
        pt[1] = queryObj->pos.y;
        pt[2] = queryObj->pos.z;

        float* centerPos = (float*)&self->avoidCenter[0];
        centerPos[0] = NiPoint3_ZERO;
        centerPos[1] = g_HighProcessData_ctor_float;
        centerPos[2] = g_HighProcessData_ctor_float_2;
        *(uint32_t*)&self->distanceUpperBound = 0;

        Struct_1404e7920_v16* requestState = (Struct_1404e7920_v16*)self->currentRequest;
        Opaque_1404e7920_v17* avoidNodes = (Opaque_1404e7920_v17*)requestState->avoidNodes;
        float upperBound = 0.0f;
        if (avoidNodes) {
            upperBound = BSPathingAvoidNodeArray_ComputeCenter((long long*)avoidNodes, pt, centerPos);
            self->distanceUpperBound = upperBound;
            requestState = (Struct_1404e7920_v16*)self->currentRequest;
        }

        BSNavmesh* navMesh = (BSNavmesh*)query->navMesh;  // src: GUESS (confidence: medium) (read off the code: vcall BSNavmesh)
        uint16_t triIdx = query->triIndex;
        int64_t nodeRef = triIdx;
        struct RefPair {
            int64_t* mesh;
            uint16_t idx;
            uint16_t pad[3];
        } refPair;
        refPair.mesh = (int64_t*)navMesh;
        refPair.idx = triIdx;

        uint16_t* triangle = (uint16_t*)&((clib::BSNavmeshTriangle*)navMesh->triangles.data)[(uint32_t)triIdx];
        float* vertexData = (float*)navMesh->vertices.data;
        uint32_t firstVertex = triangle[0] * 3u;
        uint32_t secondVertex = triangle[1] * 3u;
        uint32_t thirdVertex = triangle[2] * 3u;

        float scale = kFloat_0p333333;
        float centroidX = (vertexData[secondVertex] + vertexData[firstVertex] + vertexData[thirdVertex]) * scale;
        float centroidY = (vertexData[secondVertex + 1] + vertexData[firstVertex + 1] + vertexData[thirdVertex + 1]) * scale;
        float centroidZ = (vertexData[secondVertex + 2] + vertexData[firstVertex + 2] + vertexData[thirdVertex + 2]) * scale;

        bool isFlagged = ((requestState->flags >> 5) & 1) != 0 ||
                   (triangle != nullptr && ((((uint32_t*)triangle)[3] >> 9) & 1) != 0);
        self->isFlagged = isFlagged;

        float dx = centroidX - centerPos[0];
        float dy = centroidY - centerPos[1];
        float dz = centroidZ - centerPos[2];
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
        float rem = upperBound - dist;
        if (rem <= upperBound) {
            upperBound = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rem), _mm_setzero_ps()));
        }
        float preferredCost = upperBound * fPreferredTriangleMultiplier_Pathfinding;

        uint32_t meshId = navMesh->QNavmeshID();
        uint64_t navKey = (uint32_t)triIdx | (meshId << 16);
        s64 keySlot = navKey;
        unsigned hashVal = 0;
        BSCRC32_CRC_8Bytes(&hashVal, navKey);  // CRC32Calculator::SizeOf64 (hash of mesh/tri key)

        int64_t bucketTable = self->bucketTable;
        Struct_1404e7920_v34* openNode = 0;
        int insertState = 0;
        if (bucketTable) {
            Struct_1404e7920_v32* bucketEntry = &((Struct_1404e7920_v32*)bucketTable)[(hashVal & (uint32_t)(self->nodeMapCapacity - 1))];
            if ((int64_t)bucketEntry->next != 0) {
                do {
                    if ((uint64_t)bucketEntry->key == navKey) {
                        openNode = (Struct_1404e7920_v34*)bucketEntry->openNode;
                        nodeRef = (int64_t)openNode;
                        if (openNode->pathCost > 0.0f) {
                            int64_t* prevLinkPtr = (int64_t*)openNode->prevLink;
                            if (prevLinkPtr) {
                                *prevLinkPtr = openNode->nextLink;
                            }
                            NavSearchNodePage* nextNode = (NavSearchNodePage*)openNode->nextLink;
                            if (nextNode) {
                                nextNode->prevLink = (int64_t)openNode->prevLink;
                            }
                            openNode->prevLink = 0;
                            openNode->nextLink = 0;
                            *(uint32_t*)openNode = 0;
                            insertState = 1;
                        } else {
                            insertState = 2;
                        }
                        goto found_node;
                    }
                    bucketEntry = (Struct_1404e7920_v32*)bucketEntry->next;
                } while ((int64_t*)bucketEntry != (int64_t*)self->nodeMapSentinel);
            }
        }

        openNode = (Struct_1404e7920_v34*)PagePool_Allocate((char*)&self->nodeHeap[0]);
        *(uint32_t*)&openNode->preferredCost = 0;
        openNode->navMesh = (int64_t)navMesh;
        openNode->nodeRef = nodeRef;
        openNode->centroidX = centroidX;
        openNode->centroidY = centroidY;
        openNode->centroidZ = centroidZ;
        openNode->parent = 0;
        openNode->prevLink = 0;
        openNode->nextLink = 0;
        nodeRef = (int64_t)openNode;
        openNode->navKey = navKey;
        *(uint32_t*)openNode = 0;
        BSTScatterTable_InsertOrAssign_e8cf0((unsigned long long)&self->nodeMap[0], &keySlot, &nodeRef);
        insertState = 0;

    found_node:
        if (insertState == 0) {
            openNode->preferredCost = preferredCost;
            CombatNavmeshSearchT_InsertNodeIntoBucket((void*)&self->searchQueue[0], openNode);
        } else if (insertState != 1) {
            openNode = 0;
            nodeRef = 0;
        }

        if (!self->openNode) {
            self->openNode = (int64_t)openNode;
        }

        Guard64 g64;
        ScrapVec sv;
        ((void (*)(void*, ScrapVec*))(*(const BSTaskletManager_vtbl**)BSPathing_pInstance)->IsTaskletThread)(BSPathing_pInstance, &sv);
        SearchCtx ctx((char*)(*navRef), &sv);
        self->searchContext = &ctx;

        BSWin32TaskletManager* taskletManager = BSTaskletManager_QInstance();
        DWORD tid = GetCurrentThreadId();
        self->isTaskletThread = taskletManager->IsTaskletThread(tid);

        Struct_1404e7920_v40* queueNode = 0;
        uint32_t queueIndex = 0;
        int64_t* queueSlot = (int64_t*)&self->queueBuckets[0];
        while (!*queueSlot) {
            ++queueIndex;
            ++queueSlot;
            if (queueIndex >= 0x14) {
                goto queue_done;
            }
        }
        queueNode = (Struct_1404e7920_v40*)*queueSlot;
        {
            Struct_1404e7920_v40* queueNext = (Struct_1404e7920_v40*)queueNode->queueNext;
            if (queueNext) {
                queueNext->queueSlot = queueSlot;
                *queueSlot = ((Struct_1404e7920_v42*)(*queueSlot))->nextLink;
            } else {
                *queueSlot = 0;
            }
            queueNode->queueSlot = 0;
            queueNode->queueNext = 0;
        }

    queue_done:
        self->resultNode = (int64_t)queueNode;
        self->queueNode = (int64_t)queueNode;
        int spinCount = 0;
        bool searchDone;
        do {
            searchDone = CombatNavmeshSearchT_AdvanceSearch((long long*)self);
            if (self->isTaskletThread) {
                if (++spinCount == 50) {
                    spinCount = 0;
                    Sleep(1u);
                }
            }
        } while (!searchDone);

        NavMeshSearchNode* resultNode = (NavMeshSearchNode*)self->resultNode;
        if (resultNode || (resultNode = (NavMeshSearchNode*)self->queueNode) != 0) {
            CombatNavmeshSearchT_FlattenHitList((int64_t)self, (int64_t)resultNode, outResult, extra);
        }
        self->searchContext = 0;
    }
    return outResult->nodes.size != 0;
}
