// name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshT..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408be2a0: expands adjacent navmesh triangles during pathfinding search
#include "types/NavSearchNodePage.h"
#include "types/CombatNavmeshSearchFilter.h"
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408be2a0_a2_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408be2a0_a2_3 {
    unsigned char _pad_0[0x48];
    char* parentNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408be2a0_a2_3) == 0x50, "Struct_1408be2a0_a2_3 layout");
}

namespace {
// Struct_1408be2a0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408be2a0_unk28_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1408be2a0_unk28_el) == 0x10, "Struct_1408be2a0_unk28_el layout");
}

namespace {
// Struct_1408be2a0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408be2a0_a2_2 {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408be2a0_a2_2) == 0x10, "Struct_1408be2a0_a2_2 layout");
}

namespace {
// Struct_1408be2a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408be2a0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1B8];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* searchPolicy;                       // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408be2a0_a1) == 0x208, "Struct_1408be2a0_a1 layout");
}

namespace {
// Struct_1408be2a0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408be2a0_a3 {
    unsigned char _pad_0[0x8];
    void* arrData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408be2a0_a3) == 0x10, "Struct_1408be2a0_a3 layout");
}

namespace {
// Struct_1408be2a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408be2a0_a2 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_1408be2a0_a2) == 0x50, "Struct_1408be2a0_a2 layout");
}

namespace {
// Struct_1408be2a0_curInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408be2a0_curInfo {
    unsigned char _pad_0[0x8];
    unsigned short tri;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float x;                        // 10  src: GUESS (medium)
    float y;                        // 14  src: GUESS (medium)
    float z;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408be2a0_curInfo) == 0x1C, "Struct_1408be2a0_curInfo layout");
}

// Opaque_1408be2a0_savedPrevMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408be2a0_savedPrevMesh;

namespace {
// Struct_1408be2a0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408be2a0_item {
    void* mesh;                        // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408be2a0_item) == 0x18, "Struct_1408be2a0_item layout");
}

namespace {
// Struct_1408be2a0_prevNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408be2a0_prevNode {
    unsigned char _pad_0[0x8];
    void* mesh;                        // 08  src: GUESS (low)
    unsigned short tri;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1408be2a0_prevNode) == 0x18, "Struct_1408be2a0_prevNode layout");
}

namespace {
struct Struct_1408be2a0_node;
}
namespace {
// Struct_1408be2a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408be2a0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1408be2a0_node* node;       // 08  src: GUESS (medium)
    Struct_1408be2a0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408be2a0_entry) == 0x18, "Struct_1408be2a0_entry layout");
}

namespace {
// Struct_1408be2a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408be2a0_node {
    float totalCost;                        // 00  src: GUESS (low)
    unsigned int heuristicCost;                 // 04  src: GUESS (low)
    void* mesh;                        // 08  src: GUESS (medium)
    unsigned short tri;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    float x;                        // 18  src: GUESS (medium)
    float y;                        // 1C  src: GUESS (medium)
    float z;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* fromMesh;                        // 28  src: GUESS (medium)
    unsigned short fromTri;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int fromEdge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned long long key;           // 40  src: GUESS (medium)
    unsigned long long unk48;           // 48
    void* link;                        // 50  src: GUESS (medium)
    void* nextPtr;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1408be2a0_node) == 0x60, "Struct_1408be2a0_node layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1418de258[];
extern "C" float DAT_1420a3cd0;

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    IAllocatorFunctor(void* a) : vtbl(vtbl_1418de258), alloc(a) {}
    ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct V3_1411df7f0 {
    float x, y, z;
};

struct ScrapArray {
    void* unk0;
    char* data;
    uint32_t unk10;
    uint32_t pad14;
    uint32_t size;
    uint32_t cap;
};

struct EdgeRef {
    void* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
};

struct NeighborRec {
    void* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x, y, z;
    uint32_t pad1C;
    void* fromMesh;
    uint16_t fromTri;
    uint16_t pad2A;
    uint32_t pad2C;
    uint32_t fromEdge;
    uint32_t pad34;
};
}

extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(long long table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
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

namespace {
struct ScrapArrayGuard : ScrapArray {
    ScrapArrayGuard() {
        unk0 = nullptr;
        data = nullptr;
        unk10 = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArrayGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1408be2a0(CombatNavmeshSearchT* search /* src: GUESS (low) */, Struct_1408be2a0_a2_2* curNode /* src: GUESS (low) */, Struct_1408be2a0_a3* outQueue /* src: GUESS (low) */) {
    Struct_1408be2a0_curInfo* curInfo = (Struct_1408be2a0_curInfo*)curNode->location;
    ScrapArrayGuard neighbors;

    Struct_1408be2a0_prevNode* prevNode = (Struct_1408be2a0_prevNode*)(((Struct_1408be2a0_a2_3*)curNode)->parentNode);
    uint32_t prevTri;
    void* prevMesh;
    if (prevNode) {
        prevTri = prevNode->tri;
        prevMesh = prevNode->mesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }

    uint32_t savedPrevTri = prevTri;
    Opaque_1408be2a0_savedPrevMesh* savedPrevMesh = (Opaque_1408be2a0_savedPrevMesh*)prevMesh;

    unsigned fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeRef curEdge;
        curEdge.mesh = *(void**)curInfo;
        curEdge.tri = curInfo->tri;
        curEdge.edge = i;

        EdgeRef adjEdge;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&curEdge, (char*)&adjEdge)) {
            CombatNavmeshSearchT* adjMesh = (CombatNavmeshSearchT*)adjEdge.mesh;
            uint16_t adjTri = adjEdge.tri;
            if (prevMesh != adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triPtr = (uint16_t*)((Struct_1408be2a0_unk28_el*)adjMesh->triangles)[adjTri].vertexIndices;
                float* verts = (float*)adjMesh->unk10;
                size_t firstOffset = 3ULL * triPtr[0];
                size_t secondOffset = 3ULL * triPtr[1];
                size_t thirdOffset = 3ULL * triPtr[2];

                float cx = (verts[firstOffset] + verts[secondOffset] + verts[thirdOffset]) * 0.33333299f;
                float cy = (verts[secondOffset + 1] + verts[firstOffset + 1] + verts[thirdOffset + 1]) * 0.33333299f;
                float cz = (verts[secondOffset + 2] + verts[firstOffset + 2] + verts[thirdOffset + 2]) * 0.33333299f;

                float* params = ((float*)search->request);
                float maxR = params[0x42];
                float centerDeltaX = cx - params[4];
                float centerDeltaY = cy - params[5];
                float centerDeltaZ = cz - params[6];
                if (maxR >= fltMax || (centerDeltaX * centerDeltaX + centerDeltaY * centerDeltaY + centerDeltaZ * centerDeltaZ) <= (maxR * maxR)) {
                    CombatNavmeshSearchFilter* blockedList = (CombatNavmeshSearchFilter*)(*(char**)&search->blockedEdges);
                    bool isBlocked = false;
                    if (blockedList) {
                        uint32_t idx = 0xFFFFFFFF;
                        uint32_t count = blockedList->count;
                        if (count) {
                            uint32_t k = 0;
                            while (idx == 0xFFFFFFFF) {
                                char* items = (char*)blockedList->data;
                                Struct_1408be2a0_item* item = (Struct_1408be2a0_item*)(items + 0x18ULL * k);
                                bool match = (item->mesh == curEdge.mesh &&
                                              item->triangle == curEdge.tri &&
                                              item->edge == curEdge.edge);
                                idx = match ? k : 0xFFFFFFFF;
                                ++k;
                                if (k >= count) {
                                    if (idx != 0xFFFFFFFF)
                                        isBlocked = true;
                                    break;
                                }
                            }
                            if (idx != 0xFFFFFFFF)
                                isBlocked = true;
                        }
                    }

                    if (!isBlocked && CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_1408be2a0_a1*)search)->searchPolicy, (char*)&curEdge, (char*)&adjEdge)) {
                        V3_1411df7f0 v[2] = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
                        BSNavmesh_GetEdgeVertices_df7f0((char*)adjEdge.mesh, adjEdge.tri, adjEdge.edge, &v[0], &v[1]);

                        float ex = v[1].x - v[0].x;
                        float ey = v[1].y - v[0].y;
                        float ez = v[1].z - v[0].z;

                        float lenSq = ex * ex + ey * ey + ez * ez;
                        float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(0.000099999997f)));

                        float px = curInfo->x - v[0].x;
                        float py = curInfo->y - v[0].y;
                        float pz = curInfo->z - v[0].z;

                        float t = (px * ex + ey * py + ez * pz) / denom;
                        t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
                        t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(1.0f)));

                        float projX = v[0].x + t * ex;
                        float projY = v[0].y + t * ey;
                        float projZ = v[0].z + t * ez;

                        float factor = fCombatPathingLocationCenterOffsetMult;
                        float nx = (cx - projX) * factor + projX;
                        float ny = (cy - projY) * factor + projY;
                        float nz = (cz - projZ) * factor + projZ;

                        float* params2 = ((float*)search->request);
                        float searchRadius = params2[0x2B];
                        float goalDeltaX = params2[0x28] - nx;
                        float goalDeltaY = params2[0x29] - ny;
                        float goalDeltaZ = params2[0x2A] - nz;
                        if (searchRadius == fltMax || searchRadius <= 0.0f || (goalDeltaX * goalDeltaX + goalDeltaY * goalDeltaY + goalDeltaZ * goalDeltaZ) <= (searchRadius * searchRadius)) {
                            EdgeRef copyCur;
                            copyCur.mesh = curEdge.mesh;
                            copyCur.tri = curEdge.tri;
                            copyCur.edge = curEdge.edge;

                            NeighborRec rec;
                            rec.mesh = adjMesh;
                            rec.tri = adjTri;
                            rec.x = nx;
                            rec.y = ny;
                            rec.z = nz;

                            CombatNavmeshSearchT_AddNode_5efd0((char*)&neighbors, (char*)&rec, (char*)&copyCur);
                        }
                    }
                }
            }
        }
        prevMesh = savedPrevMesh;
        prevTri = savedPrevTri;
    }

    for (uint32_t idx = 0; idx < neighbors.size; ++idx) {
        NeighborRec* rec = (NeighborRec*)(neighbors.data + 0x38ULL * idx);
        float cost = CombatPathingSearchPolicyStandard_CalculateCost(&((Struct_1408be2a0_a1*)search)->searchPolicy, (char*)curNode->location, (char*)rec);
        if (cost >= fltMax)
            continue;

        float totalCost = cost + *(float*)curNode;
        uint32_t meshId = (*(uint32_t(__fastcall**)(void*))(*(uint64_t*)rec->mesh + 8ULL))(rec->mesh);
        uint64_t key = (meshId << 16) | rec->tri;
        long long keyLocal = key;

        unsigned hashVal;
        BSCRC32_CRC_8Bytes(&hashVal, key);

        char* table = ((char*)search->nodeMapEntries);
        Struct_1408be2a0_node* node = nullptr;
        int state = 0;

        if (table) {
            uint32_t mask = search->nodeMapCapacity - 1;
            Struct_1408be2a0_entry* entry = (Struct_1408be2a0_entry*)(table + 0x18ULL * (hashVal & mask));
            if (entry->next != 0) {
                while (true) {
                    if (entry->key == key) {
                        node = entry->node;
                        if (node->totalCost > totalCost) {
                            uint64_t* prevPtr = (uint64_t*)node->link;
                            if (prevPtr)
                                *prevPtr = (uint64_t)node->nextPtr;
                            NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextPtr;
                            if (nextPtr)
                                nextPtr->prevLink = (uint64_t)node->link;
                            node->link = 0;
                            node->nextPtr = 0;
                            node->totalCost = totalCost;
                            state = 1;
                        } else {
                            state = 2;
                        }
                        break;
                    }
                    entry = entry->next;
                    if ((uint64_t*)entry == ((uint64_t*)search->nodeMapSentinel))
                        break;
                }
            }
        }

        if (!node) {
            node = (Struct_1408be2a0_node*)PagePool_Allocate((char*)&search->nodeHeap);
            node->heuristicCost = 0;
            *(uint64_t*)&node->x = 0;
            *(uint32_t*)&node->z = 0;
            node->unk48 = 0;
            node->link = 0;
            node->nextPtr = 0;
            NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
            node->key = key;
            node->totalCost = totalCost;
            BSTScatterTable_InsertOrAssign_e8cf0((long long)((Struct_1408be2a0_a1*)search)->nodeMap, &keyLocal, (long long*)&nodeLocal);
            state = 0;
        }

        unsigned allocIdx;
        if (state == 0) {
            node->mesh = rec->mesh;
            node->tri = rec->tri;
            node->x = rec->x;
            node->y = rec->y;
            node->z = rec->z;
            node->heuristicCost = 0;
            node->fromMesh = rec->fromMesh;
            node->fromTri = rec->fromTri;
            node->fromEdge = rec->fromEdge;

            IAllocatorFunctor func(((unsigned int*)outQueue));
            allocIdx = BSTArrayBase_AddUninitialized((unsigned int*)outQueue + 8, &func, *(unsigned int*)outQueue & 0x7FFFFFFFu, 8);
        } else if (state == 1) {
            node->fromMesh = rec->fromMesh;
            node->fromTri = rec->fromTri;
            node->fromEdge = rec->fromEdge;
            node->x = rec->x;
            node->y = rec->y;
            node->z = rec->z;

            IAllocatorFunctor func(((unsigned int*)outQueue));
            allocIdx = BSTArrayBase_AddUninitialized((unsigned int*)outQueue + 8, &func, *(unsigned int*)outQueue & 0x7FFFFFFFu, 8);
        } else {
            continue;
        }

        if (allocIdx != 0xFFFFFFFFu) {
            char** arrData = (char**)&outQueue->arrData;
            if ((*(unsigned int*)outQueue & 0x80000000u) == 0)
                arrData = (char**)outQueue->arrData;
            arrData[allocIdx] = (char*)node;
        }
    }

    return 1;
}
