// name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshT..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408d27c0: navmesh pathfinding triangle neighbor expansion and A* node insertion
#include "types/NiAVObject.h"
#include "types/BSNavmesh.h"
#include "types/NavSearchNodePage.h"
#include "types/CombatNavmeshSearchFilter.h"
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408d27c0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d27c0_unk28_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1408d27c0_a2_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d27c0_a2_3 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_1408d27c0_a2_3) == 0x50, "Struct_1408d27c0_a2_3 layout");
}

namespace {
// Struct_1408d27c0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d27c0_a2_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d27c0_a2_2) == 0x10, "Struct_1408d27c0_a2_2 layout");
}

namespace {
// Struct_1408d27c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d27c0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x1A0];         // 48  src: SHAPE (embedded object: address only)
    void* unk1E8;                       // 1E8
    void* unk1F0;                       // 1F0
};
static_assert(sizeof(Struct_1408d27c0_a1) == 0x1F8, "Struct_1408d27c0_a1 layout");
}

namespace {
// Struct_1408d27c0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d27c0_node_2 {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1408d27c0_node_2) == 0x20, "Struct_1408d27c0_node_2 layout");
}

namespace {
// Struct_1408d27c0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d27c0_a3 {
    unsigned char _pad_0[0x8];
    char* basePtr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d27c0_a3) == 0x10, "Struct_1408d27c0_a3 layout");
}

namespace {
// Struct_1408d27c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d27c0_a2 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_1408d27c0_a2) == 0x50, "Struct_1408d27c0_a2 layout");
}

namespace {
// Struct_1408d27c0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d27c0_v10 {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1408d27c0_v10) == 0x30, "Struct_1408d27c0_v10 layout");
}

namespace {
// Struct_1408d27c0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d27c0_v5 {
    unsigned char _pad_0[0x8];
    unsigned short tri;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
};
static_assert(sizeof(Struct_1408d27c0_v5) == 0x1C, "Struct_1408d27c0_v5 layout");
}

// Opaque_1408d27c0_targetMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d27c0_targetMesh;

namespace {
// Struct_1408d27c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d27c0_elem {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408d27c0_elem) == 0x18, "Struct_1408d27c0_elem layout");
}

namespace {
// Struct_1408d27c0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d27c0_v6 {
    unsigned char _pad_0[0x8];
    void* meshPtr;                        // 08  src: GUESS (low)
    unsigned short triIndex;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1408d27c0_v6) == 0x18, "Struct_1408d27c0_v6 layout");
}

namespace {
// Struct_1408d27c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d27c0_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d27c0_entry) == 0x18, "Struct_1408d27c0_entry layout");
}

namespace {
// Struct_1408d27c0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d27c0_item {
    void* itemMesh;                        // 00  src: GUESS (low)
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned short unk28;               // 28
    unsigned char _pad_2A[0x6];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1408d27c0_item) == 0x38, "Struct_1408d27c0_item layout");
}

namespace {
// Struct_1408d27c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d27c0_node {
    float totalCost;                        // 00  src: GUESS (low)
    float hCost;                        // 04  src: GUESS (low)
    unsigned long long itemMesh;           // 08  src: GUESS (medium)
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned long long unk18;           // 18
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_1408d27c0_node) == 0x60, "Struct_1408d27c0_node layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

struct V3_1411df7f0 {
    float x, y, z;
};

struct ScrapArray {
    uint64_t cap;
    char* data;
    uint32_t unk10;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1c;
};
}  // namespace

extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(clib::BSTScatterTableBody* table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
extern "C" NavSearchNodePage* PagePool_Allocate(char* self);  // 1404ea810
extern "C" unsigned CombatNavmeshSearchT_AddNode_5efd0(char* array, char* srcRecord, char* a3);  // 14085efd0
extern "C" char CombatPathingSearchPolicyStandard_CanCrossEdge(char* self, char* a2, char* a3);  // 1408e3ed0
extern "C" float CombatPathingSearchPolicyStandard_CalculateCost(void** self, char* a, char* b);  // 1408e3fc0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1418de258[];
extern "C" float DAT_1417ed698;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141824804;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a3cd0;

namespace {
struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.cap = 0;
        arr.data = nullptr;
        arr.unk10 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct SmallAllocFunctor {
    IAllocatorFunctor base;
    __forceinline SmallAllocFunctor(void* a) {
        base.vftable = vtbl_1418de258;
        base.alloc = a;
    }
    __forceinline ~SmallAllocFunctor() {
        base.vftable = vtbl_1417e1408;
    }
};

struct EdgeRef {
    void* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
};

struct NeighborInfo {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t extra;
    uint32_t pad14;
};

struct PortalPoint {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct VertPair {
    V3_1411df7f0 v1;
    V3_1411df7f0 v2;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1408d27c0(CombatNavmeshSearchT* search /* src: GUESS (low) */, Struct_1408d27c0_a2_2* startNode /* src: GUESS (low) */, Struct_1408d27c0_a3* outQueue /* src: GUESS (low) */) {
    Struct_1408d27c0_v5* curInfo = (Struct_1408d27c0_v5*)startNode->unk08;
    ScrapArrayGuard scrap;

    Struct_1408d27c0_v6* prevNode = (Struct_1408d27c0_v6*)(((Struct_1408d27c0_a2_3*)startNode)->unk48);
    uint32_t prevTriIndex;
    char* prevMeshPtr;
    if (prevNode) {
        prevTriIndex = prevNode->triIndex;
        prevMeshPtr = (char*)prevNode->meshPtr;
    } else {
        prevMeshPtr = nullptr;
        prevTriIndex = 0xFFFF;
    }

    uint32_t saved_v7 = prevTriIndex;
    char* saved_v8 = prevMeshPtr;

    float third = kFloat_0p333333;
    float max_flt = kFloat_Max;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeRef edgeRef;
        edgeRef.mesh = *(void**)curInfo;
        edgeRef.tri = curInfo->tri;
        edgeRef.edge = i;

        NeighborInfo nbr;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edgeRef, (char*)&nbr)) {
            Struct_1408d27c0_v10* adjMesh = (Struct_1408d27c0_v10*)nbr.mesh;
            uint16_t adjTri = nbr.tri;
            if (prevMeshPtr != (char*)adjMesh || (uint16_t)prevTriIndex != adjTri) {
                uint16_t* triPtr = (uint16_t*)&((Struct_1408d27c0_unk28_el*)adjMesh->unk28)[adjTri];
                float* verts = (float*)adjMesh->verts;
                size_t firstOffset = 3ULL * triPtr[0];
                size_t secondOffset = 3ULL * triPtr[1];
                size_t thirdOffset = 3ULL * triPtr[2];

                float cx = (verts[firstOffset] + verts[secondOffset] + verts[thirdOffset]) * third;
                float cy = (verts[secondOffset + 1] + verts[firstOffset + 1] + verts[thirdOffset + 1]) * third;
                float cz = (verts[secondOffset + 2] + verts[firstOffset + 2] + verts[thirdOffset + 2]) * third;

                float* p168 = ((float*)search->request);
                float rad1 = p168[0x42];
                float centerDeltaX = cx - p168[4];
                float centerDeltaY = cy - p168[5];
                float centerDeltaZ = cz - p168[6];
                if (rad1 >= max_flt || (centerDeltaX * centerDeltaX + centerDeltaY * centerDeltaY + centerDeltaZ * centerDeltaZ) <= (rad1 * rad1)) {
                    CombatNavmeshSearchFilter* blockedList = (CombatNavmeshSearchFilter*)(*(char**)&search->blockedEdges);
                    bool found = false;
                    if (blockedList) {
                        uint32_t count = blockedList->count;
                        if (count) {
                            uint32_t idx = 0xFFFFFFFF;
                            uint32_t cur = 0;
                            uint32_t targetEdge = edgeRef.edge;
                            uint16_t targetTri = edgeRef.tri;
                            Opaque_1408d27c0_targetMesh* targetMesh = (Opaque_1408d27c0_targetMesh*)edgeRef.mesh;
                            while (idx == 0xFFFFFFFF) {
                                char* arrBase = (char*)blockedList->data;
                                Struct_1408d27c0_elem* elem = &((Struct_1408d27c0_elem*)arrBase)[cur];
                                bool match = (elem->unk00 == targetMesh &&
                                              elem->unk08 == targetTri &&
                                              elem->unk10 == targetEdge);
                                idx = match ? cur : 0xFFFFFFFF;
                                ++cur;
                                if (cur >= count) {
                                    if (idx != 0xFFFFFFFF) {
                                        found = true;
                                    }
                                    break;
                                }
                            }
                            if (idx != 0xFFFFFFFF) {
                                found = true;
                            }
                        }
                    }
                    if (!found) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_1408d27c0_a1*)search)->unk1F0, (char*)&edgeRef, (char*)&nbr)) {
                            VertPair vp = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
                            BSNavmesh_GetEdgeVertices_df7f0(nbr.mesh, nbr.tri, nbr.extra, &vp.v1, &vp.v2);

                            float ex = vp.v2.x - vp.v1.x;
                            float ey = vp.v2.y - vp.v1.y;
                            float ez = vp.v2.z - vp.v1.z;

                            float lenSq = ex * ex + ey * ey + ez * ez;
                            float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(kFloat_0p0001)));

                            float px = curInfo->unk10 - vp.v1.x;
                            float py = curInfo->unk14 - vp.v1.y;
                            float pz = curInfo->unk18 - vp.v1.z;

                            float dot = px * ex + ey * py + ez * pz;
                            float t = dot / denom;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                            float qx = vp.v1.x + t * ex;
                            float qy = vp.v1.y + t * ey;
                            float qz = vp.v1.z + t * ez;

                            float blend = fCombatPathingLocationCenterOffsetMult;
                            float fx = (cx - qx) * blend + qx;
                            float fy = (cy - qy) * blend + qy;
                            float fz = (cz - qz) * blend + qz;

                            float* p168_2 = ((float*)search->request);
                            float rad2 = ((NiAVObject*)p168_2)->world.scale;
                            max_flt = kFloat_Max;
                            if (rad2 == max_flt || rad2 <= 0.0f ||
                                ((((NiAVObject*)p168_2)->world.translate.x - fx) * (((NiAVObject*)p168_2)->world.translate.x - fx) +
                                 (((NiAVObject*)p168_2)->world.translate.y - fy) * (((NiAVObject*)p168_2)->world.translate.y - fy) +
                                 (((NiAVObject*)p168_2)->world.translate.z - fz) * (((NiAVObject*)p168_2)->world.translate.z - fz)) <= (rad2 * rad2)) {
                                EdgeRef edgeCopy;
                                edgeCopy.mesh = edgeRef.mesh;
                                edgeCopy.tri = edgeRef.tri;
                                edgeCopy.edge = edgeRef.edge;

                                PortalPoint pt;
                                pt.mesh = (char*)adjMesh;
                                pt.tri = adjTri;
                                pt.x = fx;
                                pt.y = fy;
                                pt.z = fz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&scrap.arr, (char*)&pt, (char*)&edgeCopy);
                            }
                        }
                    }
                }
            }
        }
        prevMeshPtr = saved_v8;
        prevTriIndex = saved_v7;
    }

    uint32_t idx = 0;
    if (scrap.arr.size > 0) {
        void** p1F0 = &((Struct_1408d27c0_a1*)search)->unk1F0;
        float* curNode = (float*)startNode;
        do {
            Struct_1408d27c0_item* item = &((Struct_1408d27c0_item*)scrap.arr.data)[idx];
            float cost = CombatPathingSearchPolicyStandard_CalculateCost(p1F0, (char*)(curNode + 2), (char*)item);
            if (cost < max_flt) {
                float totalCost = cost + *curNode;
                BSNavmesh* itemMesh = (BSNavmesh*)item->itemMesh;
                uint32_t meshId = itemMesh->QNavmeshID();
                uint64_t key = (meshId << 16) | item->unk08;
                long long keyLocal = key;

                unsigned hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, key);

                char* table = ((char*)search->nodeMapEntries);
                Struct_1408d27c0_node* node = nullptr;
                int state = 0;
                if (table) {
                    uint32_t mask = search->nodeMapCapacity - 1;
                    Struct_1408d27c0_entry* entry = &((Struct_1408d27c0_entry*)table)[(hashVal & mask)];
                    if (entry->next != 0) {
                        uint64_t* sentinel = ((uint64_t*)search->nodeMapSentinel);
                        do {
                            if (entry->unk00 == key) {
                                node = (Struct_1408d27c0_node*)entry->unk08;
                                if (node->totalCost > totalCost) {
                                    uint64_t* prev = (uint64_t*)node->unk50;
                                    if (prev) {
                                        *prev = (uint64_t)node->unk58;
                                    }
                                    NavSearchNodePage* next = (NavSearchNodePage*)node->unk58;
                                    if (next) {
                                        next->prevLink = (uint64_t)node->unk50;
                                    }
                                    node->unk50 = 0;
                                    node->unk58 = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_in_table;
                            }
                            entry = (Struct_1408d27c0_entry*)entry->next;
                        } while ((uint64_t*)entry != sentinel);
                    }
                }

                node = (Struct_1408d27c0_node*)PagePool_Allocate((char*)&search->nodeHeap);
                *(uint32_t*)&node->hCost = 0;
                node->unk18 = 0;
                *(uint32_t*)&node->unk20 = 0;
                node->unk48 = 0;
                node->unk50 = 0;
                node->unk58 = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->unk40 = key;
                    node->totalCost = totalCost;
                    typedef bool (*InsertFn)(long long, long long*, long long*, void*);
                    ((InsertFn)BSTScatterTable_InsertOrAssign_e8cf0)((long long)((Struct_1408d27c0_a1*)search)->unk48, &keyLocal, (long long*)&nodeLocal, &saved_v7);
                }
                state = 0;

            found_in_table:
                uint32_t allocIdx;
                if (state != 0) {
                    if (state != 1) {
                        goto next_iter;
                    }
                    node->unk28 = item->unk20;
                    node->unk30 = item->unk28;
                    node->unk38 = item->unk30;
                    *(uint32_t*)&node->unk18 = *(uint32_t*)&item->unk10;
                    ((Struct_1408d27c0_node_2*)node)->unk1C = *(uint32_t*)&item->unk14;
                    node->unk20 = item->unk18;
                    {
                        SmallAllocFunctor fn(((unsigned int*)outQueue));
                        allocIdx = BSTArrayBase_AddUninitialized((unsigned int*)outQueue + 8, &fn.base, *(unsigned int*)outQueue & 0x7FFFFFFFU, 8);
                    }
                } else {
                    node->itemMesh = (uint64_t)item->itemMesh;
                    node->unk10 = item->unk08;
                    float ix = item->unk10;
                    ((Struct_1408d27c0_node_2*)node)->unk18 = ix;
                    float iy = item->unk14;
                    *(float*)&((Struct_1408d27c0_node_2*)node)->unk1C = iy;
                    float iz = item->unk18;
                    node->unk20 = iz;

                    float hCost = 0.0f;
                    float* goal = (float*)((Struct_1408d27c0_a1*)search)->unk1E8;
                    float gdx = ix - goal[0xE];
                    float gdy = iy - goal[0xF];
                    float gdz = iz - goal[0x10];
                    float distSq = gdx * gdx + gdy * gdy + gdz * gdz;
                    float minR = goal[9];
                    if (distSq < minR * minR) {
                        hCost = minR - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                    } else {
                        float maxR = goal[10];
                        if (distSq > maxR * maxR) {
                            hCost = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) - maxR;
                        }
                    }
                    node->hCost = hCost;
                    node->unk28 = item->unk20;
                    node->unk30 = item->unk28;
                    node->unk38 = item->unk30;
                    {
                        SmallAllocFunctor fn(((unsigned int*)outQueue));
                        allocIdx = BSTArrayBase_AddUninitialized((unsigned int*)outQueue + 8, &fn.base, *(unsigned int*)outQueue & 0x7FFFFFFFU, 8);
                    }
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char* basePtr = (char*)&outQueue->basePtr;
                    if ((int32_t)*(unsigned int*)outQueue >= 0) {
                        basePtr = outQueue->basePtr;
                    }
                    ((char**)basePtr)[allocIdx] = (char*)node;
                }
            }
        next_iter:
            curNode = (float*)startNode;
            ++idx;
            p1F0 = &((Struct_1408d27c0_a1*)search)->unk1F0;
        } while (idx < scrap.arr.size);
    }

    return 1;
}
