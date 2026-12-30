// CombatNavmeshSearchT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatNavmeshSearchT.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatNavmeshSearchT.cpp.
#include "types/BSNavmesh.h"
#include "types/CombatNavmeshSearchParams.h"
#include "types/NavSearchNodePage.h"
#include "types/CombatNavmeshSearchFilter.h"
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/CombatNavmeshSearch.h"
#include <windows.h>
#include "types/NavMeshSearchNode.h"
#include "types/BSWin32TaskletManager.h"
#include "types/NavmeshPathResult.h"
#include "types/Struct_1404f01e0.h"
#include "types/CombatNavSearchSource.h"
#include "types/AStarSearch.h"

namespace {
// Struct_1408bf010_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_unk28_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1408bf010_unk28_el) == 0x10, "Struct_1408bf010_unk28_el layout");
}

namespace {
// Struct_1408bf010_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_data_el {
    unsigned char blockedEdge[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1408bf010_data_el) == 0x18, "Struct_1408bf010_data_el layout");
}

namespace {
// Struct_1408bf010_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_data_el_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1408bf010_data_el_2) == 0x38, "Struct_1408bf010_data_el_2 layout");
}

namespace {
struct Struct_1408bf010_prevRef;
}
namespace {
// Struct_1408bf010_pathNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_pathNode {
    unsigned char _pad_0[0x48];
    Struct_1408bf010_prevRef* parent;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bf010_pathNode) == 0x50, "Struct_1408bf010_pathNode layout");
}

namespace {
// Struct_1408bf010_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_entry {
    unsigned char _pad_0[0x8];
    unsigned short triangle;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bf010_entry) == 0x14, "Struct_1408bf010_entry layout");
}

namespace {
// Struct_1408bf010_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1B0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                       // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x1C];
    unsigned char searchPolicy[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bf010_this) == 0x228, "Struct_1408bf010_this layout");
}

namespace {
// Struct_1408bf010_outList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf010_outList {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bf010_outList) == 0x10, "Struct_1408bf010_outList layout");
}

// Opaque_1408bf010_e_mesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bf010_e_mesh;

// Opaque_1408bf010_savedMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408bf010_savedMesh;

// Opaque_1408ca490_e_mesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ca490_e_mesh;

// Opaque_1408ca490_saved_v8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ca490_saved_v8;

namespace {
// Struct_1408bf010_edgeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bf010_edgeRef {
    void* mesh;                        // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408bf010_edgeRef) == 0x20, "Struct_1408bf010_edgeRef layout");
}

namespace {
// Struct_1408ca490_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ca490_v26 {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408ca490_v26) == 0x18, "Struct_1408ca490_v26 layout");
}

namespace {
// Struct_1408bf010_prevRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bf010_prevRef {
    unsigned char _pad_0[0x8];
    void* mesh;                        // 08  src: GUESS (low)
    unsigned short tri;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1408bf010_prevRef) == 0x18, "Struct_1408bf010_prevRef layout");
}

namespace {
struct Struct_1408bf010_node;
}
namespace {
// Struct_1408ca490_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ca490_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1408bf010_node* node;       // 08  src: GUESS (medium)
    Struct_1408ca490_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ca490_entry) == 0x18, "Struct_1408ca490_entry layout");
}

namespace {
// Struct_1408bf010_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bf010_node {
    float totalCost;                        // 00  src: GUESS (low)
    float heuristic;                        // 04  src: GUESS (medium)
    void* mesh;                        // 08  src: GUESS (medium)
    unsigned short tri;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* fromNavmesh;                        // 28  src: GUESS (medium)
    unsigned short fromTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int fromEdge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned long long key;           // 40  src: GUESS (medium)
    unsigned long long parent;           // 48  src: GUESS (medium)
    void* prevLink;                        // 50  src: GUESS (medium)
    void* nextLink;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bf010_node) == 0x60, "Struct_1408bf010_node layout");
}
namespace {
struct IAllocatorFunctor {};
struct ScrapArray {
    void* unk0;
    Struct_1408bf010_data_el_2* data;
    void* unk10;
    unsigned size;
    unsigned pad;
};
struct V3_1411df7f0 {
    float x, y, z;
};
}
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(long long table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
extern "C" char* PagePool_Allocate(char* self);  // 1404ea810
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
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1418de258;
extern "C" float DAT_1417ed698;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141824804;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a3cd0;
namespace {
struct ScrapArrayGuard : ScrapArray {
    __forceinline ScrapArrayGuard() {
        unk0 = 0;
        data = 0;
        unk10 = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct SmallAllocFunctor : IAllocatorFunctor {
    void* vptr;
    void* alloc;
    __forceinline SmallAllocFunctor(void* a) : vptr(&vtbl_1418de258), alloc(a) {}
    __forceinline ~SmallAllocFunctor() { vptr = &vtbl_1417e1408; }
};

struct TriEdgeInfo {
    void* mesh;
    uint16_t tri;
    uint16_t pad1;
    uint32_t pad2;
    uint32_t edge;
    uint32_t pad3;
};

struct NeighborInfo {
    void* mesh;
    uint16_t tri;
    uint16_t pad1;
    uint32_t padC;
    uint32_t unk;  // edge index at +0x10 (retail [rbp-0x78] + 0x10), as in TriEdgeInfo; it sat at +0xc
    uint32_t pad14;
};
static_assert(offsetof(NeighborInfo, unk) == 0x10 && sizeof(NeighborInfo) == 0x18, "NeighborInfo layout");

struct NodeCand {
    void* mesh;
    uint16_t tri;
    uint16_t pad1;
    uint32_t pad2;
    float x, y, z;
    uint32_t pad3;
    TriEdgeInfo edgeInfo;
};
}
namespace {
// Struct_140860940_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140860940_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140860940_obj) == 0x10, "Struct_140860940_obj layout");
}
namespace {
// Struct_140860940_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140860940_self {
    unsigned char _pad_0[0x168];
    void* unk168;  // 168
    unsigned char _pad_170[0x8];
    long long unk178;  // 178
    unsigned char _pad_180[0x8];
    int unk188;  // 188
    unsigned char _pad_18C[0xC];
    long long unk198;  // 198
    unsigned char _pad_1A0[0x8];
    int unk1A8;  // 1A8
    unsigned char _pad_1AC[0xC];
    long long unk1B8;  // 1B8
    unsigned char _pad_1C0[0x8];
    int unk1C8;  // 1C8
    unsigned char _pad_1CC[0x4];
};
static_assert(sizeof(Struct_140860940_self) == 0x1D0, "Struct_140860940_self layout");
}
struct ScrapArray_140860940;
namespace {
// Struct_1404e8bd0_slotPtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404e8bd0_slotPtr {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
};
}
struct NavmeshPathResult;
namespace {
// Struct_1404e8bd0_dequeued: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e8bd0_dequeued {
    unsigned char _pad_0[0x50];
    long long unk50;                    // 50
    long long next;                    // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e8bd0_dequeued) == 0x60, "Struct_1404e8bd0_dequeued layout");
}
namespace {
// Struct_1404e8bd0_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e8bd0_nextNode {
    unsigned char _pad_0[0x50];
    long long unk50;  // 50
};
static_assert(sizeof(Struct_1404e8bd0_nextNode) == 0x58, "Struct_1404e8bd0_nextNode layout");
}
extern "C" void CombatNavmeshSearchT_FlattenHitList(void* self, void* hitList, NavmeshPathResult* hitArray, void* contactArray);
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(void* self);
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);
namespace {
// Struct_1404e9880_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404e9880_unk10_el {
    unsigned char entry[0x10];          // 00  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
}
struct NavSearchNodePage;
namespace {
// Struct_1404e9880_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e9880_node {
    unsigned char _pad_0[0x8];
    unsigned long long navmesh;           // 08  src: GUESS (medium)
    unsigned short flags;               // 10  src: GUESS (low)
    unsigned char _pad_12[0x2E];
    long long key;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    float prevLink;                        // 50  src: GUESS (medium)
    float unk54;                        // 54
    float nextLink;                        // 58  src: GUESS (medium)
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1404e9880_node) == 0x60, "Struct_1404e9880_node layout");
}
namespace {
// Struct_1404e9880_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e9880_self {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e9880_self) == 0x50, "Struct_1404e9880_self layout");
}
namespace {
// Struct_1404e9880_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e9880_cur {
    long long key;                    // 00  src: GUESS (medium)
    long long node;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e9880_cur) == 0x18, "Struct_1404e9880_cur layout");
}
namespace {
// Struct_1404e9880_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e9880_src {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404e9880_src) == 0x20, "Struct_1404e9880_src layout");
}
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* list, void* node);
struct CombatNavmeshSearchT;
namespace {
// Struct_1408e1f70_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e1f70_src {
    unsigned char _pad_0[0x8];
    unsigned char location[0x20];          // 08  src: GUESS (medium)
    long long parentNavmesh;                    // 28  src: GUESS (medium)
    unsigned short parentTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int parentEdge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    long long parentNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e1f70_src) == 0x50, "Struct_1408e1f70_src layout");
}
namespace {
// Struct_1408e1f70_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e1f70_dst {
    unsigned char _pad_0[0x28];
    long long parentNavmesh;                    // 28  src: GUESS (medium)
    unsigned short parentTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int parentEdge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    long long parentNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e1f70_dst) == 0x50, "Struct_1408e1f70_dst layout");
}
extern "C" unsigned int BSTScrapArray_Push_e9760(NavmeshPathResult* self, void* e);
extern "C" void* sub_1404f0a60(CombatNavmeshSearchT* self);

// sub_1408bf010  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFas..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408bf010: template twin of sub_1408ca490 (retail code identical except nothing); ported from that file by twinport.py.
// sub_1408bf010: navmesh pathfinding triangle neighbor expansion and A* node insertion
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyReturnToCombatArea(char* pathNode /* src: GUESS (low) */, unsigned int* outList /* src: GUESS (low) */) {
    SKD_FN(1408bf010);
    Struct_1408bf010_edgeRef* edgeRef = (Struct_1408bf010_edgeRef*)(pathNode + 8);  // src: GUESS (medium)
    ScrapArrayGuard scrap;

    Struct_1408bf010_prevRef* prevRef = ((Struct_1408bf010_pathNode*)pathNode)->parent;  // src: GUESS (medium)
    uint32_t prevTri;  // src: GUESS (medium)
    void* prevMesh;  // src: GUESS (medium)
    if (prevRef) {
        prevTri = prevRef->tri;
        prevMesh = prevRef->mesh;
    } else {
        prevMesh = 0;
        prevTri = 0xFFFF;
    }
    uint32_t savedTri = prevTri;  // src: GUESS (medium)
    Opaque_1408bf010_savedMesh* savedMesh = (Opaque_1408bf010_savedMesh*)prevMesh;  // src: GUESS (medium)

    float c_third = kFloat_0p333333;
    float c_fltmax = kFloat_Max;
    float c_zero = 0.0f;

    for (uint32_t i = 0; i < 3; ++i) {
        TriEdgeInfo edge;
        edge.mesh = edgeRef->mesh;
        edge.tri = edgeRef->tri;
        edge.edge = i;

        NeighborInfo nbr;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edge, (char*)&nbr)) {
            CombatNavmeshSearchT* nbrMesh = (CombatNavmeshSearchT*)nbr.mesh;  // src: GUESS (medium)
            uint16_t nbrTri = nbr.tri;  // src: GUESS (medium)
            if (prevMesh != nbrMesh || (uint16_t)prevTri != nbrTri) {
                uint16_t* triIdx = (uint16_t*)((Struct_1408bf010_unk28_el*)nbrMesh->triangles)[nbrTri].vertexIndices;  // src: GUESS (medium)
                float* verts = (float*)nbrMesh->unk10;  // src: GUESS (medium)
                size_t firstVertex = 3ULL * triIdx[0];  // src: GUESS (low)
                size_t secondVertex = 3ULL * triIdx[1];  // src: GUESS (low)
                size_t thirdVertex = 3ULL * triIdx[2];  // src: GUESS (low)

                float centroidX = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * c_third;  // src: GUESS (medium)
                float centroidY = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * c_third;  // src: GUESS (medium)
                float centroidZ = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * c_third;  // src: GUESS (medium)

                float* searchCtx = (float*)this->request;  // src: GUESS (medium)
                float maxDist = searchCtx[0x42];  // src: GUESS (medium)
                float boundOffsetX = centroidX - searchCtx[4];
                float boundOffsetY = centroidY - searchCtx[5];
                float boundOffsetZ = centroidZ - searchCtx[6];
                if (maxDist >= c_fltmax || (boundOffsetX * boundOffsetX + boundOffsetY * boundOffsetY + boundOffsetZ * boundOffsetZ) <= (maxDist * maxDist)) {
                    CombatNavmeshSearchFilter* closedSet = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;  // src: GUESS (medium)
                    if (closedSet) {
                        uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                        uint32_t setCount = closedSet->count;  // src: GUESS (medium)
                        uint32_t j = 0;  // src: GUESS (medium)
                        if (setCount) {
                            uint32_t e_edge = edge.edge;
                            uint16_t e_tri = edge.tri;
                            Opaque_1408bf010_e_mesh* e_mesh = (Opaque_1408bf010_e_mesh*)edge.mesh;
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    goto skip_candidate;
                                Struct_1408bf010_entry* entry = (Struct_1408bf010_entry*)((Struct_1408bf010_data_el*)closedSet->data)[j].blockedEdge;  // src: GUESS (medium)
                                bool match = (*(void**)entry == e_mesh && entry->triangle == e_tri && entry->edge == e_edge);
                                foundIdx = match ? j : 0xFFFFFFFF;
                                ++j;
                            } while (j < setCount);
                            if (foundIdx != 0xFFFFFFFF)
                                goto skip_candidate;
                        }
                    }

                    if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)((Struct_1408bf010_this*)this)->searchPolicy, (char*)&edge, (char*)&nbr)) {
                        V3_1411df7f0 pts[2] = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
                        BSNavmesh_GetEdgeVertices_df7f0((char*)nbr.mesh, nbr.tri, nbr.unk, &pts[0], &pts[1]);

                        float vx = pts[1].x - pts[0].x;
                        float vy = pts[1].y - pts[0].y;
                        float vz = pts[1].z - pts[0].z;

                        float lenSq = vx * vx + vy * vy + vz * vz;
                        lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(kFloat_0p0001)));

                        float wx = edgeRef->positionX - pts[0].x;
                        float wy = edgeRef->positionY - pts[0].y;
                        float wz = edgeRef->positionZ - pts[0].z;

                        float t = (wx * vx + vy * wy + vz * wz) / lenSq;
                        t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(c_zero)));
                        t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                        float px = pts[0].x + t * vx;
                        float py = pts[0].y + t * vy;
                        float pz = pts[0].z + t * vz;

                        float lerpFactor = fCombatPathingLocationCenterOffsetMult;
                        float projX = (centroidX - px) * lerpFactor + px;  // src: GUESS (medium)
                        float projY = (centroidY - py) * lerpFactor + py;  // src: GUESS (medium)
                        float projZ = (centroidZ - pz) * lerpFactor + pz;  // src: GUESS (medium)

                        float* goalCtx = (float*)this->request;  // src: GUESS (medium)
                        float goalRadius = goalCtx[0x2b];  // src: GUESS (medium)
                        if (goalRadius == kFloat_Max || goalRadius <= c_zero ||
                            ((goalCtx[0x28] - projX) * (goalCtx[0x28] - projX) +
                             (goalCtx[0x29] - projY) * (goalCtx[0x29] - projY) +
                             (goalCtx[0x2a] - projZ) * (goalCtx[0x2a] - projZ)) <= (goalRadius * goalRadius)) {
                            TriEdgeInfo tmpEdge;
                            tmpEdge.mesh = edge.mesh;
                            tmpEdge.tri = edge.tri;
                            tmpEdge.edge = edge.edge;

                            NodeCand tmpCand;
                            tmpCand.mesh = nbrMesh;
                            tmpCand.tri = nbrTri;
                            tmpCand.x = projX;
                            tmpCand.y = projY;
                            tmpCand.z = projZ;

                            CombatNavmeshSearchT_AddNode_5efd0((char*)&scrap, (char*)&tmpCand, (char*)&tmpEdge);
                        }
                    }
                }
            }
        }
    skip_candidate:
        prevMesh = savedMesh;
        prevTri = savedTri;
    }

    uint32_t idx = 0;  // src: GUESS (medium)
    if (scrap.size > 0) {
        CombatNavmeshSearchParams* ctxField = (CombatNavmeshSearchParams*)((Struct_1408bf010_this*)this)->searchPolicy;  // src: GUESS (medium)
        float* pathData = (float*)pathNode;  // src: GUESS (medium)
        do {
            NodeCand* cand = (NodeCand*)(scrap.data)[idx].unk00;  // src: GUESS (medium)
            float cost = CombatPathingSearchPolicyStandard_CalculateCost((void**)ctxField, (char*)(pathData + 2), (char*)cand);
            if (cost < kFloat_Max) {
                float totalCost = cost + *pathData;  // src: GUESS (medium)
                uint32_t meshId = (*(uint32_t (**)(void*))(*(void***)cand->mesh + 1))(cand->mesh);  // src: GUESS (medium)
                uint64_t key = (meshId << 16) | cand->tri;  // src: GUESS (medium)
                uint64_t keyLocal = key;

                uint32_t hashOut;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hashOut, (uint32_t)key);

                char* table = (char*)this->nodeMapEntries;  // src: GUESS (medium)
                Struct_1408bf010_node* node = 0;  // src: GUESS (medium)
                int state = 0;  // src: GUESS (medium)
                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;  // src: GUESS (low)
                    uint64_t* entry = (uint64_t*)(table + 0x18ULL * (hashOut & mask));  // src: GUESS (low)
                    if (entry[2] != 0) {
                        uint64_t* sentinel = (uint64_t*)this->nodeMapSentinel;  // src: GUESS (low)
                        while (true) {
                            if (entry[0] == key) {
                                node = (Struct_1408bf010_node*)entry[1];
                                if (node->totalCost > totalCost) {
                                    uint64_t* prev = (uint64_t*)node->prevLink;  // src: GUESS (low)
                                    if (prev)
                                        *prev = (uint64_t)node->nextLink;
                                    NavSearchNodePage* next = (NavSearchNodePage*)node->nextLink;  // src: GUESS (low)
                                    if (next)
                                        next->prevLink = (uint64_t)node->prevLink;
                                    node->prevLink = 0;
                                    node->nextLink = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_in_table;
                            }
                            entry = (uint64_t*)entry[2];
                            if (entry == sentinel)
                                break;
                        }
                    }
                }

                node = (Struct_1408bf010_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->heuristic = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->prevLink = 0;
                node->nextLink = 0;
                Struct_1408bf010_node* nodeLocal = node;  // src: GUESS (low)
                node->key = key;
                node->totalCost = totalCost;
                BSTScatterTable_InsertOrAssign_e8cf0((long long)((Struct_1408bf010_this*)this)->nodeMap, (long long*)&keyLocal, (long long*)&nodeLocal);
                state = 0;

            found_in_table:
                uint32_t allocIdx;  // src: GUESS (medium)
                if (state == 0) {
                    node->mesh = cand->mesh;
                    node->tri = cand->tri;
                    float nx = cand->x;  // src: GUESS (medium)
                    node->positionX = nx;
                    float ny = cand->y;  // src: GUESS (medium)
                    node->positionY = ny;
                    float nz = cand->z;  // src: GUESS (medium)
                    node->positionZ = nz;

                    float gx = nx - ((Struct_1408bf010_this*)this)->goalX;  // src: GUESS (low)
                    float gy = ny - this->unk1FC;  // src: GUESS (low)
                    float gz = nz - ((Struct_1408bf010_this*)this)->goalZ;  // src: GUESS (low)
                    node->heuristic = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(gx * gx + gy * gy + gz * gz)));

                    node->fromNavmesh = cand->edgeInfo.mesh;
                    node->fromTriangle = cand->edgeInfo.tri;
                    node->fromEdge = cand->edgeInfo.edge;

                    SmallAllocFunctor fn(outList);
                    allocIdx = BSTArrayBase_AddUninitialized(outList + 8, &fn, *outList & 0x7FFFFFFF, 8);
                } else if (state == 1) {
                    node->fromNavmesh = cand->edgeInfo.mesh;
                    node->fromTriangle = cand->edgeInfo.tri;
                    node->fromEdge = cand->edgeInfo.edge;
                    node->positionX = cand->x;
                    node->positionY = cand->y;
                    node->positionZ = cand->z;

                    SmallAllocFunctor fn(outList);
                    allocIdx = BSTArrayBase_AddUninitialized(outList + 8, &fn, *outList & 0x7FFFFFFF, 8);
                } else {
                    goto next_iter;
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** arrData = (char**)(outList + 2);  // src: GUESS (medium)
                    if ((int32_t)*outList >= 0)
                        arrData = (char**)((Struct_1408bf010_outList*)outList)->entries;
                    arrData[allocIdx] = (char*)node;
                }
            next_iter:
                pathData = (float*)pathNode;
            }
            ++idx;
            ctxField = (CombatNavmeshSearchParams*)((Struct_1408bf010_this*)this)->searchPolicy;
        } while (idx < scrap.size);
    }

    return 1;
}

// sub_1408ca490  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavme..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408ca490: navmesh pathfinding triangle neighbor expansion and A* node insertion
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicySearchWander(char* curNode /* src: GUESS (medium) */, unsigned int* openList /* src: GUESS (medium) */) {
    SKD_FN(1408ca490);
    Struct_1408bf010_edgeRef* curPos = (Struct_1408bf010_edgeRef*)(curNode + 8);  // src: GUESS (medium) (node position at +8)
    ScrapArrayGuard scrap;

    Struct_1408bf010_prevRef* curTri = ((Struct_1408bf010_pathNode*)curNode)->parent;  // src: GUESS (medium) (triangle record of current node)
    uint32_t prevTri;
    void* curMesh;  // src: GUESS (low)
    if (curTri) {
        prevTri = curTri->tri;
        curMesh = curTri->mesh;
    } else {
        curMesh = 0;
        prevTri = 0xFFFF;
    }
    uint32_t saved_v7 = prevTri;
    Opaque_1408ca490_saved_v8* saved_v8 = (Opaque_1408ca490_saved_v8*)curMesh;  // src: GUESS (low)

    float c_third = kFloat_0p333333;
    float c_fltmax = kFloat_Max;
    float c_zero = 0.0f;

    for (uint32_t i = 0; i < 3; ++i) {
        TriEdgeInfo edge;
        edge.mesh = curPos->mesh;
        edge.tri = curPos->tri;
        edge.edge = i;

        NeighborInfo nbr;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edge, (char*)&nbr)) {
            CombatNavmeshSearchT* nbrMesh = (CombatNavmeshSearchT*)nbr.mesh;  // src: GUESS (low)
            uint16_t nbrTri = nbr.tri;  // src: GUESS (low)
            if (curMesh != nbrMesh || (uint16_t)prevTri != nbrTri) {
                uint16_t* nbrTriVerts = (uint16_t*)((Struct_1408bf010_unk28_el*)nbrMesh->triangles)[nbrTri].vertexIndices;  // src: GUESS (medium) (triangle vertex indices)
                float* verts = (float*)nbrMesh->unk10;  // src: GUESS (medium) (vertex positions)
                size_t firstVertex = 3ULL * nbrTriVerts[0];
                size_t secondVertex = 3ULL * nbrTriVerts[1];
                size_t thirdVertex = 3ULL * nbrTriVerts[2];

                float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * c_third;  // src: GUESS (medium) (triangle centroid)
                float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * c_third;  // src: GUESS (low)
                float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * c_third;  // src: GUESS (low)

                float* goalData = (float*)this->request;  // src: GUESS (medium) (goal data block)
                float goalRadius = goalData[0x42];  // src: GUESS (low)
                float boundOffsetX = cx - goalData[4];
                float boundOffsetY = cy - goalData[5];  // src: GUESS (low)
                float boundOffsetZ = cz - goalData[6];  // src: GUESS (low)
                if (goalRadius >= c_fltmax || (boundOffsetX * boundOffsetX + boundOffsetY * boundOffsetY + boundOffsetZ * boundOffsetZ) <= (goalRadius * goalRadius)) {
                    CombatNavmeshSearchFilter* blockedList = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    if (blockedList) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t filterCount = blockedList->count;
                        uint32_t filterIndex = 0;
                        if (filterCount) {
                            uint32_t e_edge = edge.edge;
                            uint16_t e_tri = edge.tri;
                            Opaque_1408ca490_e_mesh* e_mesh = (Opaque_1408ca490_e_mesh*)edge.mesh;
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    goto skip_candidate;
                                Struct_1408ca490_v26* filterEntry = &((Struct_1408ca490_v26*)blockedList->data)[filterIndex];
                                bool match = (filterEntry->navmesh == e_mesh && filterEntry->triangleIndex == e_tri && filterEntry->edgeIndex == e_edge);
                                foundIdx = match ? filterIndex : 0xFFFFFFFF;
                                ++filterIndex;
                            } while (filterIndex < filterCount);
                            if (foundIdx != 0xFFFFFFFF)
                                goto skip_candidate;
                        }
                    }

                    if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)((Struct_1408bf010_this*)this)->searchPolicy, (char*)&edge, (char*)&nbr)) {
                        V3_1411df7f0 pts[2] = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
                        BSNavmesh_GetEdgeVertices_df7f0((char*)nbr.mesh, nbr.tri, nbr.unk, &pts[0], &pts[1]);

                        float vx = pts[1].x - pts[0].x;
                        float vy = pts[1].y - pts[0].y;
                        float vz = pts[1].z - pts[0].z;

                        float lenSq = vx * vx + vy * vy + vz * vz;
                        lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(kFloat_0p0001)));

                        float wx = curPos->positionX - pts[0].x;
                        float wy = curPos->positionY - pts[0].y;
                        float wz = curPos->positionZ - pts[0].z;

                        float t = (wx * vx + vy * wy + vz * wz) / lenSq;
                        t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(c_zero)));
                        t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                        float px = pts[0].x + t * vx;
                        float py = pts[0].y + t * vy;
                        float pz = pts[0].z + t * vz;

                        float lerpFactor = fCombatPathingLocationCenterOffsetMult;
                        float projX = (cx - px) * lerpFactor + px;
                        float projY = (cy - py) * lerpFactor + py;  // src: GUESS (low)
                        float projZ = (cz - pz) * lerpFactor + pz;  // src: GUESS (low)

                        float* goalCtx = (float*)this->request;
                        float goalLimit = goalCtx[0x2b];
                        if (goalLimit == kFloat_Max || goalLimit <= c_zero ||
                            ((goalCtx[0x28] - projX) * (goalCtx[0x28] - projX) +
                             (goalCtx[0x29] - projY) * (goalCtx[0x29] - projY) +
                             (goalCtx[0x2a] - projZ) * (goalCtx[0x2a] - projZ)) <= (goalLimit * goalLimit)) {
                            TriEdgeInfo tmpEdge;
                            tmpEdge.mesh = edge.mesh;
                            tmpEdge.tri = edge.tri;
                            tmpEdge.edge = edge.edge;

                            NodeCand tmpCand;
                            tmpCand.mesh = nbrMesh;
                            tmpCand.tri = nbrTri;
                            tmpCand.x = projX;
                            tmpCand.y = projY;
                            tmpCand.z = projZ;

                            CombatNavmeshSearchT_AddNode_5efd0((char*)&scrap, (char*)&tmpCand, (char*)&tmpEdge);
                        }
                    }
                }
            }
        }
    skip_candidate:
        curMesh = saved_v8;
        prevTri = saved_v7;
    }

    uint32_t idx = 0;
    if (scrap.size > 0) {
        CombatNavmeshSearchParams* costContext = (CombatNavmeshSearchParams*)((Struct_1408bf010_this*)this)->searchPolicy;
        float* pathData = (float*)curNode;
        do {
            NodeCand* candidate = (NodeCand*)(scrap.data)[idx].unk00;
            float cost = CombatPathingSearchPolicyStandard_CalculateCost((void**)costContext, (char*)(pathData + 2), (char*)candidate);
            if (cost < kFloat_Max) {
                float totalCost = cost + *pathData;
                uint32_t meshId = ((BSNavmesh*)candidate->mesh)->QNavmeshID();
                uint64_t key = (meshId << 16) | candidate->tri;
                uint64_t keyLocal = key;

                uint32_t hashOut;
                BSCRC32_CRC_8Bytes(&hashOut, (uint32_t)key);

                char* table = (char*)this->nodeMapEntries;
                Struct_1408bf010_node* node = 0;
                int state = 0;
                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_1408ca490_entry* entry = (Struct_1408ca490_entry*)(table + 0x18ULL * (hashOut & mask));
                    if (entry->next != 0) {
                        uint64_t* sentinel = (uint64_t*)this->nodeMapSentinel;
                        while (true) {
                            if (entry->key == key) {
                                node = entry->node;
                                if (node->totalCost > totalCost) {
                                    uint64_t* prev = (uint64_t*)node->prevLink;
                                    if (prev)
                                        *prev = (uint64_t)node->nextLink;
                                    NavSearchNodePage* next = (NavSearchNodePage*)node->nextLink;
                                    if (next)
                                        next->prevLink = (uint64_t)node->prevLink;
                                    node->prevLink = 0;
                                    node->nextLink = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_in_table;
                            }
                            entry = entry->next;
                            if ((uint64_t*)entry == sentinel)
                                break;
                        }
                    }
                }

                node = (Struct_1408bf010_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->heuristic = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->prevLink = 0;
                node->nextLink = 0;
                Struct_1408bf010_node* nodeLocal = node;
                node->key = key;
                node->totalCost = totalCost;
                BSTScatterTable_InsertOrAssign_e8cf0((long long)((Struct_1408bf010_this*)this)->nodeMap, (long long*)&keyLocal, (long long*)&nodeLocal);
                state = 0;

            found_in_table:
                uint32_t allocIdx;
                if (state == 0) {
                    node->mesh = candidate->mesh;
                    node->tri = candidate->tri;
                    float nx = candidate->x;
                    node->positionX = nx;
                    float ny = candidate->y;
                    node->positionY = ny;
                    float nz = candidate->z;
                    node->positionZ = nz;

                    float gx = nx - ((Struct_1408bf010_this*)this)->goalX;
                    float gy = ny - this->unk1FC;
                    float gz = nz - ((Struct_1408bf010_this*)this)->goalZ;
                    node->heuristic = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(gx * gx + gy * gy + gz * gz)));

                    node->fromNavmesh = candidate->edgeInfo.mesh;
                    node->fromTriangle = candidate->edgeInfo.tri;
                    node->fromEdge = candidate->edgeInfo.edge;

                    SmallAllocFunctor fn(openList);
                    allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &fn, *openList & 0x7FFFFFFF, 8);
                } else if (state == 1) {
                    node->fromNavmesh = candidate->edgeInfo.mesh;
                    node->fromTriangle = candidate->edgeInfo.tri;
                    node->fromEdge = candidate->edgeInfo.edge;
                    node->positionX = candidate->x;
                    node->positionY = candidate->y;
                    node->positionZ = candidate->z;

                    SmallAllocFunctor fn(openList);
                    allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &fn, *openList & 0x7FFFFFFF, 8);
                } else {
                    goto next_iter;
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** arrData = (char**)(openList + 2);
                    if ((int32_t)*openList >= 0)
                        arrData = (char**)((Struct_1408bf010_outList*)openList)->entries;
                    arrData[allocIdx] = (char*)node;
                }
            next_iter:
                pathData = (float*)curNode;
            }
            ++idx;
            costContext = (CombatNavmeshSearchParams*)((Struct_1408bf010_this*)this)->searchPolicy;
        } while (idx < scrap.size);
    }

    return 1;
}

// sub_140860940  name: CombatNavmeshSearchT::~CombatNavmeshSearchT  // src: GUESS (confidence: medium) (tears down three ScrapArray members and a refcounted object, tail-calls base cleanup, and callers ar)
long long CombatNavmeshSearchT::Destruct_140860940() {
    SKD_FN(140860940);
    CombatNavmeshSearch* self /* src: GUESS (high) */ = (CombatNavmeshSearch*)this;
    char* slot;  // src: GUESS (medium)
    if (self->waypointArrayData) {
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&self->waypointArray);
        slot = (char*)&self->waypointCount[0];  // src: GUESS (confidence: medium) (read off the code: member none)
        *(int*)&self->waypointCount[0] = 0;
    } else {
        slot = (char*)&self->waypointCount[0];
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(slot);

    if (self->linkArray.data) {
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&self->linkArray);
        slot = (char*)&self->linkArray.size;
        self->linkArray.size = 0;
    } else {
        slot = (char*)&self->linkArray.size;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(slot);

    if (self->nodeArrayData) {
        ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(&self->nodeArray);
        slot = (char*)&self->nodeArraySize;
        self->nodeArraySize = 0;
    } else {
        slot = (char*)&self->nodeArraySize;
    }
    ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(slot);

    // refcounted object at +0x168; the object's first word is its vtable, slot 0 is release
    Struct_140860940_obj* obj = (Struct_140860940_obj*)self->request;  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    return self->Destruct_1404e91f0();
}

namespace {
// takes the first node out of the first open bucket that is not empty (the buckets go from the cheapest nodes to the dearest)
Struct_1404e8bd0_dequeued* TakeFirst_1404e8bd0(long long* buckets) {
    Struct_1404e8bd0_dequeued* first = 0;
    for (unsigned i = 0; i < 20; ++i) {
        long long& bucket = buckets[i];
        if (bucket) {
            first = (Struct_1404e8bd0_dequeued*)bucket;
            Struct_1404e8bd0_nextNode* next = (Struct_1404e8bd0_nextNode*)first->next;
            if (next) {
                next->unk50 = (long long)&bucket;
                bucket = ((Struct_1404e8bd0_dequeued*)bucket)->next;
            } else {
                bucket = 0;
            }
            first->unk50 = 0;
            first->next = 0;
            break;
        }
    }
    return first;
}
}

// sub_1404e8bd0  name: AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::BuildPath  // src: GUESS (confidence: medium) (steps the search until done, then copies the path to the goal or best node into both arrays)
// Thread-queue wait/dispatch: tags current thread, scans 20-slot list heads, spins with Sleep(1) until sub_1404ea080 completes, then dispatches.
// body: MUDCRAB (skyrim_shared/pathfinding/PathSearch_4e5530.cpp)
char CombatNavmeshSearchT::BuildPath(NavmeshPathResult* pathResult /* src: GUESS (low) */, Struct_1404f01e0* hitList /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1404e8bd0);
    CombatNavmeshSearch* self /* src: GUESS (low) */ = (CombatNavmeshSearch*)this;
    BSWin32TaskletManager* queueCtx = BSTaskletManager_QInstance();  // src: GUESS (low)
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
    self->isRunningInTasklet_158 = queueCtx->IsTaskletThread(threadId);

    Struct_1404e8bd0_dequeued* dequeued = TakeFirst_1404e8bd0((long long*)&self->openNodeBuckets);
    self->lastSearchedNode = (long long)dequeued;
    unsigned spinCount = 0;  // src: GUESS (medium)
    self->bestNodeSoFar = (long long)dequeued;
    bool done;  // src: GUESS (medium)
    do {
        done = CombatNavmeshSearchT_AdvanceSearch(self);
        if (self->isRunningInTasklet_158) {
            // back off every 50 spins while the owner flag is set
            if (++spinCount == 0x32) {
                spinCount = 0;
                Sleep(1);
            }
        }
    } while (!done);

    // the goal is the node taken from the open list; without one, the best node so far is used only when the caller accepts a partial path
    NavMeshSearchNode* last;
    char reachedGoal;  // src: GUESS (low)
    if (self->lastSearchedNode) {
        last = (NavMeshSearchNode*)self->lastSearchedNode;
        reachedGoal = 1;
    } else if (flag) {
        last = (NavMeshSearchNode*)self->bestNodeSoFar;
        reachedGoal = 0;
    } else {
        return 0;
    }
    if (last)
        CombatNavmeshSearchT_FlattenHitList(self, last, pathResult, hitList);
    return reachedGoal;
}

// sub_1404e9880  name: CombatNavmeshSearchT::UpdateOrAddNode  // src: GUESS (confidence: medium) (hashes key, finds existing node and lowers priority if smaller, else allocates and inserts a new nod)
// sub_1404e9880: find-or-insert a keyed record in a hash bucket; updates the stored priority
// if the new value is smaller, otherwise allocates a fresh node and links it into two lists.
float* CombatNavmeshSearchT::UpdateOrAddNode(long long key, CombatNavSearchSource* src, float prio, float extra) {
    SKD_FN(1404e9880);
    AStarSearch* self = (AStarSearch*)this;
    long long keyArr[10];  // src: GUESS (medium) (map key passed to sub_1404e8cf0)
    unsigned int hash[2];  // src: GUESS (medium) (CRC of key; hash[0] picks the bucket)
    Struct_1404e9880_node* node;  // src: GUESS (medium) (record found or newly allocated)
    int status = 0;  // src: GUESS (low) (0 = new, 1 = priority lowered, 2 = kept)
    keyArr[0] = key;
    ((unsigned long long (*)(void* out, unsigned long long))BSCRC32_CRC_8Bytes)(hash, key);
    long long bucketTable = self->nodeMapEntries;  // src: GUESS (medium) (bucket array base)
    bool found = false;  // src: GUESS (high) (set when the key is matched)
    if (bucketTable != 0) {
        unsigned long long bucketIdx = (self->nodeMapCapacity - 1U) & hash[0];  // src: GUESS (medium) (mask = count - 1)
        Struct_1404e9880_cur* cur = (Struct_1404e9880_cur*)&((Struct_1404e9880_unk10_el*)bucketTable)[bucketIdx];  // src: GUESS (medium) (bucket entry cursor)
        if (((Struct_1404e9880_unk10_el*)bucketTable)[bucketIdx].next != 0) {
            do {
                if (cur->key == key) {
                    node = (Struct_1404e9880_node*)cur->node;
                    if (prio < *(float*)node) {
                        // unlink node from its current list before relinking
                        if (*(unsigned long long**)&node->prevLink != 0)
                            **(unsigned long long**)&node->prevLink = *(unsigned long long*)&node->nextLink;
                        if (*(long long*)&node->nextLink != 0)
                            *(unsigned long long*)(*(long long*)&node->nextLink + 0x50) = *(unsigned long long*)&node->prevLink;
                        node->prevLink = 0.0f;
                        node->unk54 = 0.0f;
                        node->nextLink = 0.0f;
                        node->unk5C = 0.0f;
                        status = 1;
                        *(float*)node = prio;
                    } else {
                        status = 2;
                    }
                    found = true;
                    break;
                }
                cur = (Struct_1404e9880_cur*)cur->next;
            } while ((long long*)cur != (long long*)self->nodeMapSentinel);
        }
    }
    if (!found) {
        unsigned long long srcKey = (unsigned long long)src->owner;  // src: GUESS (medium) (copied from src record)
        unsigned short srcFlags = src->navNodeIndex;  // src: GUESS (low) (16-bit field of src)
        float srcA = src->pos.x;  // src: GUESS (low) (float field of src)
        float srcB = src->pos.y;  // src: GUESS (low) (float field of src)
        float srcC = src->pos.z;  // src: GUESS (low) (float field of src)
        node = (Struct_1404e9880_node*)((NavSearchNodePage * (*)(void* pool)) PagePool_Allocate)(&self->nodeHeap);
        status = 0;
        ((float*)&((NavSearchNodePage*)node)->costs)[1] = 0.0f;
        node->navmesh = srcKey;
        node->flags = srcFlags;
        ((NavSearchNodePage*)node)->pos.x = srcA;
        ((NavSearchNodePage*)node)->pos.y = srcB;
        ((NavSearchNodePage*)node)->pos.z = srcC;
        *(float*)&((NavSearchNodePage*)node)->unk48 = 0.0f;
        ((float*)&((NavSearchNodePage*)node)->unk48)[1] = 0.0f;
        node->prevLink = 0.0f;
        node->unk54 = 0.0f;
        node->nextLink = 0.0f;
        node->unk5C = 0.0f;
        node->key = key;
        ((float*)node)[0] = prio;
        float* nodeRef = (float*)node;  // src: GUESS (medium) (address passed to map insert)
        ((bool (*)(void* map, void* key, void* val, void* out))BSTScatterTable_InsertOrAssign_e8cf0)(((Struct_1404e9880_self*)self)->nodeMap, keyArr, &nodeRef, 0);
    }
    if (status == 0) {
        ((float*)&((NavSearchNodePage*)node)->costs)[1] = extra;
        CombatNavmeshSearchT_InsertNodeIntoBucket(&self->searchQueueMaxFitness, node);
    } else if (status != 1) {
        return 0;
    }
    return (float*)node;
}

// sub_1408e1f70  name: CombatNavmeshSearchT::CopyFrom  // src: GUESS (confidence: low) (resets self, re-initializes via vfunc+0x18 on src+8, then copies src state fields into the result)
// sub_1408e1f70: init a1 subobject via sub_1404e9760/sub_1404f0a60, then copy fields from a2 into the vfunc+0x18 result
char* CombatNavmeshSearchT::CopyFrom(void* src__p) {
    SKD_FN(1408e1f70);
    Struct_1408e1f70_src* src /* src: GUESS (medium) */ = (Struct_1408e1f70_src*)src__p;
    BSTScrapArray_Push_e9760((NavmeshPathResult*)&this->waypointArray, &src->location);
    sub_1404f0a60(this);
    // retail: xorps xmm2,xmm2 (third argument = 0.0f)
    Struct_1408e1f70_dst* dst = (Struct_1408e1f70_dst*)((char* (*)(void*, void*, float))(*(CombatNavmeshSearchT_vtbl**)this)->AddStartNode)(this, &src->location, 0.0f);  // src: GUESS (medium)
    dst->parentNode = src->parentNode;
    dst->parentNavmesh = src->parentNavmesh;
    dst->parentTriangle = src->parentTriangle;
    dst->parentEdge = src->parentEdge;
    return (char*)dst;  // src: GUESS (low)
}
