// CombatNavmeshSearchT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatNavmeshSearchT.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatNavmeshSearchT.cpp.
#include "types/BSNavmesh.h"
#include "types/NavSearchNodePage.h"
#include "types/CombatNavmeshSearchFilter.h"
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14085d8c0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14085d8c0_unk28_el {
    unsigned char triangle[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14088a3e0_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14088a3e0_unk28_el {
    unsigned char triangle[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14085d8c0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085d8c0_curNode {
    float pathCost;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d8c0_curNode) == 0x10, "Struct_14085d8c0_curNode layout");
}

namespace {
// Struct_14088a3e0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088a3e0_curNode {
    float pathCost;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14088a3e0_curNode) == 0x10, "Struct_14088a3e0_curNode layout");
}

namespace {
// Struct_1408e7dd0_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e7dd0_curNode {
    float costFromStart;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e7dd0_curNode) == 0x10, "Struct_1408e7dd0_curNode layout");
}

namespace {
// Struct_14085d8c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d8c0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14085d8c0_data_el) == 0x38, "Struct_14085d8c0_data_el layout");
}

namespace {
// Struct_1408956e0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408956e0_unk28_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1408956e0_unk28_el) == 0x10, "Struct_1408956e0_unk28_el layout");
}

namespace {
struct Struct_14085d8c0_parent;
}
namespace {
// Struct_14085d8c0_startNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d8c0_startNode {
    unsigned char _pad_0[0x8];
    unsigned char location[0x40];  // +08  src: GUESS (medium)
    Struct_14085d8c0_parent* parent;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d8c0_startNode) == 0x50, "Struct_14085d8c0_startNode layout");
}

namespace {
// Struct_14085d8c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d8c0_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1B0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                       // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x14];
    void* searchPolicy;  // 218  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d8c0_this) == 0x220, "Struct_14085d8c0_this layout");
}

namespace {
// Struct_14085d8c0_openList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d8c0_openList {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d8c0_openList) == 0x10, "Struct_14085d8c0_openList layout");
}

namespace {
// Struct_14088a3e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088a3e0_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1B0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                       // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x4];
    void* searchPolicy;  // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088a3e0_this) == 0x210, "Struct_14088a3e0_this layout");
}

namespace {
// Struct_1408956e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408956e0_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1C0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* searchPolicy;                       // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408956e0_this) == 0x210, "Struct_1408956e0_this layout");
}

namespace {
// Struct_14085d8c0_adjMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085d8c0_adjMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d8c0_adjMesh) == 0x30, "Struct_14085d8c0_adjMesh layout");
}

namespace {
// Struct_14088a3e0_adjMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088a3e0_adjMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088a3e0_adjMesh) == 0x30, "Struct_14088a3e0_adjMesh layout");
}

namespace {
// Struct_1408e7dd0_adjMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e7dd0_adjMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e7dd0_adjMesh) == 0x30, "Struct_1408e7dd0_adjMesh layout");
}

// Opaque_1408956e0_savedPrevMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408956e0_savedPrevMesh;

namespace {
// Struct_14085d8c0_edgeRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085d8c0_edgeRec {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14085d8c0_edgeRec) == 0x20, "Struct_14085d8c0_edgeRec layout");
}

namespace {
// Struct_14085d8c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085d8c0_elem {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14085d8c0_elem) == 0x18, "Struct_14085d8c0_elem layout");
}

namespace {
// Struct_14085d8c0_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085d8c0_parent {
    unsigned char _pad_0[0x8];
    void* navmesh;                        // 08  src: GUESS (medium)
    unsigned short triangle;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_14085d8c0_parent) == 0x18, "Struct_14085d8c0_parent layout");
}

namespace {
// Struct_14085d8c0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085d8c0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long node;           // 08  src: GUESS (medium)
    Struct_14085d8c0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d8c0_bucket) == 0x18, "Struct_14085d8c0_bucket layout");
}

namespace {
// Struct_14085d8c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085d8c0_node {
    float totalCost;                        // 00  src: GUESS (low)
    float heuristic;                        // 04  src: GUESS (medium)
    void* navmesh;                        // 08  src: GUESS (medium)
    unsigned short triangle;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* fromNavmesh;                        // 28  src: GUESS (medium)
    unsigned short fromTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int edge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned long long key;           // 40  src: GUESS (medium)
    unsigned long long parent;           // 48  src: GUESS (medium)
    void* link;                        // 50  src: GUESS (medium)
    void* nextPtr;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14085d8c0_node) == 0x60, "Struct_14085d8c0_node layout");
}

namespace {
// Struct_1408956e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408956e0_node {
    float pathCost;                        // 00  src: GUESS (medium)
    unsigned int heuristic;                 // 04  src: GUESS (medium)
    void* navmesh;                        // 08  src: GUESS (medium)
    unsigned short triangle;               // 10  src: GUESS (medium)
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
static_assert(sizeof(Struct_1408956e0_node) == 0x60, "Struct_1408956e0_node layout");
}
struct IAllocatorFunctor;
struct ScrapArray;
struct V3_1411df7f0;
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(long long table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
extern "C" char* PagePool_Allocate(char* self);  // 1404ea810
extern "C" unsigned CombatNavmeshSearchT_AddNode_5efd0(char* array, char* srcRecord, char* a3);  // 14085efd0
extern "C" char CombatPathingSearchPolicyStandard_CanCrossEdge(char* self, char* a2, char* a3);  // 1408e3ed0
extern "C" float CombatPathingSearchPolicyStandard_CalculateCost(void** self, char* a, char* b);  // 1408e3fc0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
struct BSNavmesh;
struct IAllocatorFunctor_14085d8c0;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_14085d8c0* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
struct ScrapArray_14085d8c0;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_14085d8c0* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
struct V3_1411df7f0_14085d8c0;
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1418de258[];
extern "C" float DAT_1417ed698;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141824804;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420a3cd0;
struct IAllocatorFunctor_14085d8c0 {
    void** vftable;
    void* alloc;
};
struct V3_1411df7f0_14085d8c0 {
    float x, y, z;
};
struct ScrapArray_14085d8c0 {
    void* allocator;
    Struct_14085d8c0_data_el* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
namespace {

struct EdgeInfo {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
};

struct NeighborEntry {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
    char* srcMesh;
    uint16_t srcTri;
    uint16_t pad2A;
    uint32_t pad2C;
    uint32_t srcEdge;
    uint32_t pad34;
};

struct NeighborPos {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct PortalSeg {
    V3_1411df7f0_14085d8c0 p1;
    V3_1411df7f0_14085d8c0 p2;
};

struct ScrapArrayScope : ScrapArray_14085d8c0 {
    __forceinline ScrapArrayScope() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayScope() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct SmallAllocFunctor : IAllocatorFunctor_14085d8c0 {
    __forceinline SmallAllocFunctor(void* a) {
        vftable = vtbl_1418de258;
        alloc = a;
    }
    __forceinline ~SmallAllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

}
struct IAllocatorFunctor_14088a3e0;
struct ScrapArray_14088a3e0;
struct V3_1411df7f0_14088a3e0;
struct IAllocatorFunctor_14088a3e0 {
    void** vftable;
    void* alloc;
};
struct V3_1411df7f0_14088a3e0 {
    float x, y, z;
};
struct ScrapArray_14088a3e0 {
    void* allocator;
    Struct_14085d8c0_data_el* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
namespace {

struct EdgeInfo_14088a3e0 {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
};

struct NeighborEntry_14088a3e0 {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
    char* srcMesh;
    uint16_t srcTri;
    uint16_t pad2A;
    uint32_t pad2C;
    uint32_t srcEdge;
    uint32_t pad34;
};

struct NeighborPos_14088a3e0 {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct PortalSeg_14088a3e0 {
    V3_1411df7f0_14088a3e0 p1;
    V3_1411df7f0_14088a3e0 p2;
};

struct ScrapArrayScope_14088a3e0 : ScrapArray_14088a3e0 {
    __forceinline ScrapArrayScope_14088a3e0() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayScope_14088a3e0() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_14085d8c0*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct SmallAllocFunctor_14088a3e0 : IAllocatorFunctor_14088a3e0 {
    __forceinline SmallAllocFunctor_14088a3e0(void* a) {
        vftable = vtbl_1418de258;
        alloc = a;
    }
    __forceinline ~SmallAllocFunctor_14088a3e0() {
        vftable = vtbl_1417e1408;
    }
};

}
namespace {
struct IAllocatorFunctor_1408956e0 {
    void* vtbl;
    void* alloc;
    IAllocatorFunctor_1408956e0(void* a) : vtbl(((char*)vtbl_1418de258)), alloc(a) {}
    ~IAllocatorFunctor_1408956e0() { vtbl = vtbl_1417e1408; }
};

struct V3_1411df7f0_1408956e0 {
    float x, y, z;
};

struct ScrapArray_1408956e0 {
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
namespace {
struct ScrapArrayGuard : ScrapArray_1408956e0 {
    ScrapArrayGuard() {
        unk0 = nullptr;
        data = nullptr;
        unk10 = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArrayGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_14085d8c0*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};
}
struct IAllocatorFunctor_1408e7dd0;
struct ScrapArray_1408e7dd0;
struct V3_1411df7f0_1408e7dd0;
struct IAllocatorFunctor_1408e7dd0 {
    void** vftable;
    void* alloc;
};
struct V3_1411df7f0_1408e7dd0 {
    float x, y, z;
};
struct ScrapArray_1408e7dd0 {
    void* allocator;
    Struct_14085d8c0_data_el* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
namespace {

struct EdgeInfo_1408e7dd0 {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint32_t edge;
    uint32_t pad14;
};

struct NeighborEntry_1408e7dd0 {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
    char* srcMesh;
    uint16_t srcTri;
    uint16_t pad2A;
    uint32_t pad2C;
    uint32_t srcEdge;
    uint32_t pad34;
};

struct NeighborPos_1408e7dd0 {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct PortalSeg_1408e7dd0 {
    V3_1411df7f0_1408e7dd0 p1;
    V3_1411df7f0_1408e7dd0 p2;
};

struct ScrapArrayScope_1408e7dd0 : ScrapArray_1408e7dd0 {
    __forceinline ScrapArrayScope_1408e7dd0() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayScope_1408e7dd0() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_14085d8c0*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct SmallAllocFunctor_1408e7dd0 : IAllocatorFunctor_1408e7dd0 {
    __forceinline SmallAllocFunctor_1408e7dd0(void* a) {
        vftable = vtbl_1418de258;
        alloc = a;
    }
    __forceinline ~SmallAllocFunctor_1408e7dd0() {
        vftable = vtbl_1417e1408;
    }
};

}

// sub_14085d8c0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFas..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14085d8c0: template twin of sub_14088a3e0 (retail code identical except a1 + 0x208=a1 + 0x218); ported from that file by twinport.py.
// sub_14085d8c0: navmesh pathing neighbor triangle expansion and open-list insertion
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyFindTargetLocation(char* startNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (low) */) {
    SKD_FN(14085d8c0);
    Struct_14085d8c0_edgeRec* edgeRec = (Struct_14085d8c0_edgeRec*)&((Struct_14085d8c0_startNode*)startNode)->location[0];  // src: GUESS (low) edge record at node+8
    ScrapArrayScope arr;

    Struct_14085d8c0_parent* parent = ((Struct_14085d8c0_startNode*)startNode)->parent;
    char* prevMesh;
    uint32_t prevTri;
    if (parent) {
        prevTri = parent->triangle;
        prevMesh = (char*)parent->navmesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }

    uint32_t savedPrevTri = prevTri;
    char* savedPrevMesh = prevMesh;

    float oneThird = kFloat_0p333333;
    float maxFloat = kFloat_Max;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeInfo curEdge;
        curEdge.mesh = (char*)edgeRec->navmesh;
        curEdge.tri = edgeRec->triangle;
        curEdge.edge = i;

        EdgeInfo adjInfo;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&curEdge, (char*)&adjInfo)) {
            Struct_14085d8c0_adjMesh* adjMesh = (Struct_14085d8c0_adjMesh*)adjInfo.mesh;
            uint16_t adjTri = adjInfo.tri;
            if (prevMesh != (char*)adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triPtr = (uint16_t*)&((Struct_14085d8c0_unk28_el*)adjMesh->triangles)[adjTri];
                float* verts = (float*)adjMesh->verts;
                size_t firstVertex = 3ULL * triPtr[0];
                size_t secondVertex = 3ULL * triPtr[1];
                size_t thirdVertex = 3ULL * triPtr[2];

                float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * oneThird;
                float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * oneThird;
                float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * oneThird;

                float* pBounds = (float*)this->request;
                float rad1 = pBounds[0x42];
                float boundOffsetX = cx - pBounds[4];
                float boundOffsetY = cy - pBounds[5];
                float boundOffsetZ = cz - pBounds[6];
                if (rad1 >= maxFloat || (boundOffsetX * boundOffsetX + boundOffsetY * boundOffsetY + boundOffsetZ * boundOffsetZ) <= (rad1 * rad1)) {
                    CombatNavmeshSearchFilter* filterArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool foundInFilter = false;
                    if (filterArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t filterCount = filterArr->count;
                        uint32_t idx = 0;
                        if (filterCount) {
                            uint32_t curEdgeVal = curEdge.edge;
                            uint16_t curTriVal = curEdge.tri;
                            char* curMeshVal = curEdge.mesh;
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    foundInFilter = true;
                                    break;
                                }
                                char* data = (char*)filterArr->data;
                                Struct_14085d8c0_elem* elem = &((Struct_14085d8c0_elem*)data)[idx];
                                bool match = ((char*)elem->navmesh == curMeshVal &&
                                              elem->triangle == curTriVal &&
                                              elem->edge == curEdgeVal);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < filterCount);
                            if (foundIdx != 0xFFFFFFFF) {
                                foundInFilter = true;
                            }
                        }
                    }

                    if (!foundInFilter) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_14085d8c0_this*)this)->searchPolicy, (char*)&curEdge, (char*)&adjInfo)) {
                            PortalSeg seg = {};
                            ((BSNavmesh*)adjInfo.mesh)->GetEdgeVertices(adjInfo.tri, adjInfo.edge, &seg.p1, &seg.p2);

                            float vx = seg.p2.x - seg.p1.x;
                            float vy = seg.p2.y - seg.p1.y;
                            float vz = seg.p2.z - seg.p1.z;

                            float lenSq = vx * vx + vy * vy + vz * vz;
                            float minDenom = kFloat_0p0001;
                            lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(minDenom)));

                            float px = edgeRec->positionX - seg.p1.x;
                            float py = edgeRec->positionY - seg.p1.y;
                            float pz = edgeRec->positionZ - seg.p1.z;

                            float t = (px * vx + vy * py + vz * pz) / lenSq;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                            float clx = seg.p1.x + t * vx;
                            float cly = seg.p1.y + t * vy;
                            float clz = seg.p1.z + t * vz;

                            float blend = fCombatPathingLocationCenterOffsetMult;
                            float fx = (cx - clx) * blend + clx;
                            float fy = (cy - cly) * blend + cly;
                            float fz = (cz - clz) * blend + clz;

                            float* pBounds2 = (float*)this->request;
                            float rad2 = pBounds2[0x2B];
                            maxFloat = kFloat_Max;
                            float limitOffsetX = pBounds2[0x28] - fx;
                            float limitOffsetY = pBounds2[0x29] - fy;
                            float limitOffsetZ = pBounds2[0x2A] - fz;
                            if (rad2 == maxFloat || rad2 <= 0.0f ||
                                (limitOffsetX * limitOffsetX + limitOffsetY * limitOffsetY + limitOffsetZ * limitOffsetZ) <= (rad2 * rad2)) {
                                EdgeInfo srcCopy;
                                srcCopy.mesh = curEdge.mesh;
                                srcCopy.tri = curEdge.tri;
                                srcCopy.edge = curEdge.edge;

                                NeighborPos npos;
                                npos.mesh = (char*)adjMesh;
                                npos.tri = adjTri;
                                npos.x = fx;
                                npos.y = fy;
                                npos.z = fz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&arr, (char*)&npos, (char*)&srcCopy);
                            }
                        }
                    }
                }
            }
        }
        prevMesh = savedPrevMesh;
        prevTri = savedPrevTri;
    }

    uint32_t idx = 0;
    if (arr.size > 0) {
        Struct_14085d8c0_curNode* curNode = (Struct_14085d8c0_curNode*)startNode;
        do {
            NeighborEntry* entry = (NeighborEntry*)(arr.data)[idx].unk00;
            float cost = CombatPathingSearchPolicyStandard_CalculateCost(&((Struct_14085d8c0_this*)this)->searchPolicy, (char*)&curNode->location, (char*)entry);
            if (cost < maxFloat) {
                float totalCost = cost + curNode->pathCost;
                uint32_t meshId = ((BSNavmesh*)entry->mesh)->QNavmeshID();
                uint64_t key = (meshId << 16) | entry->tri;
                long long keyLocal = key;

                uint32_t hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, key);

                char* table = (char*)this->nodeMapEntries;
                Struct_14085d8c0_node* node = nullptr;
                int state = 0;

                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_14085d8c0_bucket* bucket = &((Struct_14085d8c0_bucket*)table)[(hashVal & mask)];
                    if (bucket->next != 0) {
                        uint64_t* endSentinel = (uint64_t*)this->nodeMapSentinel;
                        do {
                            if (bucket->key == key) {
                                node = (Struct_14085d8c0_node*)bucket->node;
                                if (node->totalCost > totalCost) {
                                    uint64_t* prevPtr = (uint64_t*)node->link;
                                    if (prevPtr) {
                                        *prevPtr = (uint64_t)node->nextPtr;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextPtr;
                                    if (nextPtr) {
                                        nextPtr->prevLink = (uint64_t)node->link;
                                    }
                                    node->link = 0;
                                    node->nextPtr = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_node;
                            }
                            bucket = bucket->next;
                        } while ((uint64_t*)bucket != endSentinel);
                    }
                }

                node = (Struct_14085d8c0_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->heuristic = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextPtr = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    typedef bool(__fastcall * InsertFn)(char*, long long*, long long*, uint32_t*);
                    ((InsertFn)BSTScatterTable_InsertOrAssign_e8cf0)((char*)((Struct_14085d8c0_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            found_node:
                uint32_t allocIdx;
                if (state != 0) {
                    if (state != 1) {
                        goto next_iter;
                    }
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    node->positionX = entry->x;
                    node->positionY = entry->y;
                    node->positionZ = entry->z;

                    SmallAllocFunctor fn(openList);
                    uint32_t cap = *openList & 0x7FFFFFFFu;
                    allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &fn, cap, 8);
                } else {
                    node->navmesh = entry->mesh;
                    node->triangle = entry->tri;
                    float ex = entry->x;
                    node->positionX = ex;
                    float ey = entry->y;
                    node->positionY = ey;
                    float ez = entry->z;
                    node->positionZ = ez;

                    float gx = ex - ((Struct_14085d8c0_this*)this)->goalX;
                    float gy = ey - this->unk1FC;
                    float gz = ez - ((Struct_14085d8c0_this*)this)->goalZ;
                    float distSq = gx * gx + gy * gy + gz * gz;
                    node->heuristic = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;

                    SmallAllocFunctor fn(openList);
                    uint32_t cap = *openList & 0x7FFFFFFFu;
                    allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &fn, cap, 8);
                }

                if (allocIdx != 0xFFFFFFFFu) {
                    char** dataPtr = (char**)&((Struct_14085d8c0_openList*)openList)->entries;
                    if ((int32_t)*openList >= 0) {
                        dataPtr = (char**)((Struct_14085d8c0_openList*)openList)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            curNode = (Struct_14085d8c0_curNode*)startNode;
            ++idx;
        } while (idx < arr.size);
    }

    return 1;
}

// sub_14088a3e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTr..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyStandard@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14088a3e0: navmesh pathing neighbor triangle expansion and open-list insertion
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyStandard(char* startNode /* src: GUESS (medium) */, uint32_t* pathOut /* src: GUESS (medium) */) {
    SKD_FN(14088a3e0);
    Struct_14085d8c0_edgeRec* edgeData = (Struct_14085d8c0_edgeRec*)&((Struct_14085d8c0_startNode*)startNode)->location[0];  // src: GUESS (low)
    ScrapArrayScope_14088a3e0 arr;

    Struct_14085d8c0_parent* parent = ((Struct_14085d8c0_startNode*)startNode)->parent;
    char* prevMesh;
    uint32_t prevTri;
    if (parent) {
        prevTri = parent->triangle;
        prevMesh = (char*)parent->navmesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }

    uint32_t savedPrevTri = prevTri;
    char* savedPrevMesh = prevMesh;

    float oneThird = kFloat_0p333333;
    float maxFloat = kFloat_Max;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeInfo_14088a3e0 curEdge;
        curEdge.mesh = (char*)edgeData->navmesh;
        curEdge.tri = edgeData->triangle;
        curEdge.edge = i;

        EdgeInfo_14088a3e0 adjInfo;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&curEdge, (char*)&adjInfo)) {
            Struct_14088a3e0_adjMesh* adjMesh = (Struct_14088a3e0_adjMesh*)adjInfo.mesh;
            uint16_t adjTri = adjInfo.tri;
            if (prevMesh != (char*)adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triPtr = (uint16_t*)&((Struct_14088a3e0_unk28_el*)adjMesh->triangles)[adjTri];
                float* verts = (float*)adjMesh->verts;
                size_t firstVertex = 3ULL * triPtr[0];
                size_t secondVertex = 3ULL * triPtr[1];
                size_t thirdVertex = 3ULL * triPtr[2];

                float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * oneThird;
                float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * oneThird;
                float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * oneThird;

                float* pBounds = (float*)this->request;
                float rad1 = pBounds[0x42];
                float boundOffsetX = cx - pBounds[4];
                float boundOffsetY = cy - pBounds[5];
                float boundOffsetZ = cz - pBounds[6];
                if (rad1 >= maxFloat || (boundOffsetX * boundOffsetX + boundOffsetY * boundOffsetY + boundOffsetZ * boundOffsetZ) <= (rad1 * rad1)) {
                    CombatNavmeshSearchFilter* filterArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool foundInFilter = false;
                    if (filterArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t filterCount = filterArr->count;
                        uint32_t idx = 0;
                        if (filterCount) {
                            uint32_t curEdgeVal = curEdge.edge;
                            uint16_t curTriVal = curEdge.tri;
                            char* curMeshVal = curEdge.mesh;
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    foundInFilter = true;
                                    break;
                                }
                                char* data = (char*)filterArr->data;
                                Struct_14085d8c0_elem* elem = &((Struct_14085d8c0_elem*)data)[idx];
                                bool match = ((char*)elem->navmesh == curMeshVal &&
                                              elem->triangle == curTriVal &&
                                              elem->edge == curEdgeVal);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < filterCount);
                            if (foundIdx != 0xFFFFFFFF) {
                                foundInFilter = true;
                            }
                        }
                    }

                    if (!foundInFilter) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_14088a3e0_this*)this)->searchPolicy, (char*)&curEdge, (char*)&adjInfo)) {
                            PortalSeg_14088a3e0 seg = {};
                            ((BSNavmesh*)adjInfo.mesh)->GetEdgeVertices(adjInfo.tri, adjInfo.edge, &seg.p1, &seg.p2);

                            float vx = seg.p2.x - seg.p1.x;
                            float vy = seg.p2.y - seg.p1.y;
                            float vz = seg.p2.z - seg.p1.z;

                            float lenSq = vx * vx + vy * vy + vz * vz;
                            float minDenom = kFloat_0p0001;
                            lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(minDenom)));

                            float px = edgeData->positionX - seg.p1.x;
                            float py = edgeData->positionY - seg.p1.y;
                            float pz = edgeData->positionZ - seg.p1.z;

                            float t = (px * vx + vy * py + vz * pz) / lenSq;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                            float clx = seg.p1.x + t * vx;
                            float cly = seg.p1.y + t * vy;
                            float clz = seg.p1.z + t * vz;

                            float blend = fCombatPathingLocationCenterOffsetMult;
                            float fx = (cx - clx) * blend + clx;
                            float fy = (cy - cly) * blend + cly;
                            float fz = (cz - clz) * blend + clz;

                            float* pBounds2 = (float*)this->request;
                            float rad2 = pBounds2[0x2B];
                            maxFloat = kFloat_Max;
                            float limitOffsetX = pBounds2[0x28] - fx;
                            float limitOffsetY = pBounds2[0x29] - fy;
                            float limitOffsetZ = pBounds2[0x2A] - fz;
                            if (rad2 == maxFloat || rad2 <= 0.0f ||
                                (limitOffsetX * limitOffsetX + limitOffsetY * limitOffsetY + limitOffsetZ * limitOffsetZ) <= (rad2 * rad2)) {
                                EdgeInfo_14088a3e0 srcCopy;
                                srcCopy.mesh = curEdge.mesh;
                                srcCopy.tri = curEdge.tri;
                                srcCopy.edge = curEdge.edge;

                                NeighborPos_14088a3e0 npos;
                                npos.mesh = (char*)adjMesh;
                                npos.tri = adjTri;
                                npos.x = fx;
                                npos.y = fy;
                                npos.z = fz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&arr, (char*)&npos, (char*)&srcCopy);
                            }
                        }
                    }
                }
            }
        }
        prevMesh = savedPrevMesh;
        prevTri = savedPrevTri;
    }

    uint32_t idx = 0;
    if (arr.size > 0) {
        Struct_14088a3e0_curNode* curNode = (Struct_14088a3e0_curNode*)startNode;
        do {
            NeighborEntry_14088a3e0* entry = (NeighborEntry_14088a3e0*)(arr.data)[idx].unk00;
            float cost = CombatPathingSearchPolicyStandard_CalculateCost(&((Struct_14088a3e0_this*)this)->searchPolicy, (char*)&curNode->location, (char*)entry);
            if (cost < maxFloat) {
                float totalCost = cost + curNode->pathCost;
                uint32_t meshId = ((BSNavmesh*)entry->mesh)->QNavmeshID();
                uint64_t key = (meshId << 16) | entry->tri;
                long long keyLocal = key;

                uint32_t hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, key);

                char* table = (char*)this->nodeMapEntries;
                Struct_14085d8c0_node* node = nullptr;
                int state = 0;

                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_14085d8c0_bucket* bucket = &((Struct_14085d8c0_bucket*)table)[(hashVal & mask)];
                    if (bucket->next != 0) {
                        uint64_t* endSentinel = (uint64_t*)this->nodeMapSentinel;
                        do {
                            if (bucket->key == key) {
                                node = (Struct_14085d8c0_node*)bucket->node;
                                if (node->totalCost > totalCost) {
                                    uint64_t* prevPtr = (uint64_t*)node->link;
                                    if (prevPtr) {
                                        *prevPtr = (uint64_t)node->nextPtr;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextPtr;
                                    if (nextPtr) {
                                        nextPtr->prevLink = (uint64_t)node->link;
                                    }
                                    node->link = 0;
                                    node->nextPtr = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_node;
                            }
                            bucket = bucket->next;
                        } while ((uint64_t*)bucket != endSentinel);
                    }
                }

                node = (Struct_14085d8c0_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->heuristic = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextPtr = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    typedef bool(__fastcall * InsertFn)(char*, long long*, long long*, uint32_t*);
                    ((InsertFn)BSTScatterTable_InsertOrAssign_e8cf0)((char*)((Struct_14088a3e0_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            found_node:
                uint32_t allocIdx;
                if (state != 0) {
                    if (state != 1) {
                        goto next_iter;
                    }
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    node->positionX = entry->x;
                    node->positionY = entry->y;
                    node->positionZ = entry->z;

                    SmallAllocFunctor_14088a3e0 fn(pathOut);
                    uint32_t cap = *pathOut & 0x7FFFFFFFu;
                    allocIdx = BSTArrayBase_AddUninitialized(pathOut + 8, (IAllocatorFunctor_14085d8c0*)&fn, cap, 8);
                } else {
                    node->navmesh = entry->mesh;
                    node->triangle = entry->tri;
                    float ex = entry->x;
                    node->positionX = ex;
                    float ey = entry->y;
                    node->positionY = ey;
                    float ez = entry->z;
                    node->positionZ = ez;

                    float gx = ex - ((Struct_14088a3e0_this*)this)->goalX;
                    float gy = ey - this->unk1FC;
                    float gz = ez - ((Struct_14088a3e0_this*)this)->goalZ;
                    float distSq = gx * gx + gy * gy + gz * gz;
                    node->heuristic = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;

                    SmallAllocFunctor_14088a3e0 fn(pathOut);
                    uint32_t cap = *pathOut & 0x7FFFFFFFu;
                    allocIdx = BSTArrayBase_AddUninitialized(pathOut + 8, (IAllocatorFunctor_14085d8c0*)&fn, cap, 8);
                }

                if (allocIdx != 0xFFFFFFFFu) {
                    char** dataPtr = (char**)&((Struct_14085d8c0_openList*)pathOut)->entries;
                    if ((int32_t)*pathOut >= 0) {
                        dataPtr = (char**)((Struct_14085d8c0_openList*)pathOut)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            curNode = (Struct_14088a3e0_curNode*)startNode;
            ++idx;
        } while (idx < arr.size);
    }

    return 1;
}

// sub_1408956e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavme..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408956e0: template twin of sub_1408be2a0 (retail code identical except a1 + 0x200=a1 + 0x208); ported from that file by twinport.py.
// sub_1408956e0: expands adjacent navmesh triangles during pathfinding search
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyFlankDistant(char* ctx /* src: GUESS (low) */, unsigned int* pool /* src: GUESS (low) */) {
    SKD_FN(1408956e0);
    Struct_14085d8c0_edgeRec* curInfo = (Struct_14085d8c0_edgeRec*)(ctx + 8);
    ScrapArrayGuard neighbors;

    Struct_14085d8c0_parent* prevNode = ((Struct_14085d8c0_startNode*)ctx)->parent;
    uint32_t prevTri;
    void* prevMesh;
    if (prevNode) {
        prevTri = prevNode->triangle;
        prevMesh = prevNode->navmesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }

    uint32_t savedPrevTri = prevTri;
    Opaque_1408956e0_savedPrevMesh* savedPrevMesh = (Opaque_1408956e0_savedPrevMesh*)prevMesh;

    unsigned fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeRef curEdge;
        curEdge.mesh = curInfo->navmesh;
        curEdge.tri = curInfo->triangle;
        curEdge.edge = i;

        EdgeRef adjEdge;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&curEdge, (char*)&adjEdge)) {
            CombatNavmeshSearchT* adjMesh = (CombatNavmeshSearchT*)adjEdge.mesh;
            uint16_t adjTri = adjEdge.tri;
            if (prevMesh != adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triPtr = (uint16_t*)((Struct_1408956e0_unk28_el*)adjMesh->triangles)[adjTri].vertexIndices;
                float* verts = (float*)adjMesh->unk10;
                size_t firstVertex = 3ULL * triPtr[0];
                size_t secondVertex = 3ULL * triPtr[1];
                size_t thirdVertex = 3ULL * triPtr[2];

                float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * 0.33333299f;
                float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * 0.33333299f;
                float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * 0.33333299f;

                float* params = (float*)this->request;
                float maxR = params[0x42];
                float centerOffsetX = cx - params[4];
                float centerOffsetY = cy - params[5];
                float centerOffsetZ = cz - params[6];
                if (maxR >= fltMax || (centerOffsetX * centerOffsetX + centerOffsetY * centerOffsetY + centerOffsetZ * centerOffsetZ) <= (maxR * maxR)) {
                    CombatNavmeshSearchFilter* blockedList = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool isBlocked = false;
                    if (blockedList) {
                        uint32_t idx = 0xFFFFFFFF;
                        uint32_t count = blockedList->count;
                        if (count) {
                            uint32_t k = 0;
                            while (idx == 0xFFFFFFFF) {
                                char* items = (char*)blockedList->data;
                                Struct_14085d8c0_elem* item = (Struct_14085d8c0_elem*)(items + 0x18ULL * k);
                                bool match = (item->navmesh == curEdge.mesh &&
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

                    if (!isBlocked && CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_1408956e0_this*)this)->searchPolicy, (char*)&curEdge, (char*)&adjEdge)) {
                        V3_1411df7f0_1408956e0 v[2] = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
                        ((BSNavmesh*)adjEdge.mesh)->GetEdgeVertices(adjEdge.tri, adjEdge.edge, &v[0], &v[1]);

                        float ex = v[1].x - v[0].x;
                        float ey = v[1].y - v[0].y;
                        float ez = v[1].z - v[0].z;

                        float lenSq = ex * ex + ey * ey + ez * ez;
                        float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(0.000099999997f)));

                        float px = curInfo->positionX - v[0].x;
                        float py = curInfo->positionY - v[0].y;
                        float pz = curInfo->positionZ - v[0].z;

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

                        float* params2 = (float*)this->request;
                        float limitRadius = params2[0x2B];
                        float limitOffsetX = params2[0x28] - nx;
                        float limitOffsetY = params2[0x29] - ny;
                        float limitOffsetZ = params2[0x2A] - nz;
                        if (limitRadius == fltMax || limitRadius <= 0.0f || (limitOffsetX * limitOffsetX + limitOffsetY * limitOffsetY + limitOffsetZ * limitOffsetZ) <= (limitRadius * limitRadius)) {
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
        float cost = CombatPathingSearchPolicyStandard_CalculateCost(&((Struct_1408956e0_this*)this)->searchPolicy, ctx + 8, (char*)rec);
        if (cost >= fltMax)
            continue;

        float totalCost = cost + *(float*)ctx;
        uint32_t meshId = (*(uint32_t(__fastcall**)(void*))(*(uint64_t*)rec->mesh + 8ULL))(rec->mesh);
        uint64_t key = (meshId << 16) | rec->tri;
        long long keyLocal = key;

        unsigned hashVal;
        BSCRC32_CRC_8Bytes(&hashVal, key);

        char* table = (char*)this->nodeMapEntries;
        Struct_1408956e0_node* node = nullptr;
        int state = 0;

        if (table) {
            uint32_t mask = this->nodeMapCapacity - 1;
            Struct_14085d8c0_bucket* entry = (Struct_14085d8c0_bucket*)(table + 0x18ULL * (hashVal & mask));
            if (entry->next != 0) {
                while (true) {
                    if (entry->key == key) {
                        node = (Struct_1408956e0_node*)entry->node;
                        if (node->pathCost > totalCost) {
                            uint64_t* prevPtr = (uint64_t*)node->prevLink;
                            if (prevPtr)
                                *prevPtr = (uint64_t)node->nextLink;
                            NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextLink;
                            if (nextPtr)
                                nextPtr->prevLink = (uint64_t)node->prevLink;
                            node->prevLink = 0;
                            node->nextLink = 0;
                            node->pathCost = totalCost;
                            state = 1;
                        } else {
                            state = 2;
                        }
                        break;
                    }
                    entry = entry->next;
                    if ((uint64_t*)entry == (uint64_t*)this->nodeMapSentinel)
                        break;
                }
            }
        }

        if (!node) {
            node = (Struct_1408956e0_node*)PagePool_Allocate((char*)&this->nodeHeap);
            node->heuristic = 0;
            *(uint64_t*)&node->positionX = 0;
            *(uint32_t*)&node->positionZ = 0;
            node->parent = 0;
            node->prevLink = 0;
            node->nextLink = 0;
            NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
            node->key = key;
            node->pathCost = totalCost;
            BSTScatterTable_InsertOrAssign_e8cf0((long long)((Struct_1408956e0_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal);
            state = 0;
        }

        unsigned allocIdx;
        if (state == 0) {
            node->navmesh = rec->mesh;
            node->triangle = rec->tri;
            node->positionX = rec->x;
            node->positionY = rec->y;
            node->positionZ = rec->z;
            node->heuristic = 0;
            node->fromNavmesh = rec->fromMesh;
            node->fromTriangle = rec->fromTri;
            node->fromEdge = rec->fromEdge;

            IAllocatorFunctor_1408956e0 func(pool);
            allocIdx = BSTArrayBase_AddUninitialized(pool + 8, (IAllocatorFunctor_14085d8c0*)&func, *pool & 0x7FFFFFFFu, 8);
        } else if (state == 1) {
            node->fromNavmesh = rec->fromMesh;
            node->fromTriangle = rec->fromTri;
            node->fromEdge = rec->fromEdge;
            node->positionX = rec->x;
            node->positionY = rec->y;
            node->positionZ = rec->z;

            IAllocatorFunctor_1408956e0 func(pool);
            allocIdx = BSTArrayBase_AddUninitialized(pool + 8, (IAllocatorFunctor_14085d8c0*)&func, *pool & 0x7FFFFFFFu, 8);
        } else {
            continue;
        }

        if (allocIdx != 0xFFFFFFFFu) {
            char** arrData = (char**)(pool + 2);
            if ((*pool & 0x80000000u) == 0)
                arrData = (char**)((Struct_14085d8c0_openList*)pool)->entries;
            arrData[allocIdx] = (char*)node;
        }
    }

    return 1;
}

// sub_1408e7dd0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTr..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyLocation@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408e7dd0: template twin of sub_14088a3e0 (retail code identical except nothing); ported from that file by twinport.py.
// sub_1408e7dd0: navmesh pathing neighbor triangle expansion and open-list insertion
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyLocation(char* srcNode /* src: GUESS (low) */, uint32_t* openList /* src: GUESS (low) */) {
    SKD_FN(1408e7dd0);
    Struct_14085d8c0_edgeRec* curPos = (Struct_14085d8c0_edgeRec*)(srcNode + 8);  // src: GUESS (medium) (position block of srcNode, read at +0x10..+0x18)
    ScrapArrayScope_1408e7dd0 arr;

    Struct_14085d8c0_parent* parent = ((Struct_14085d8c0_startNode*)srcNode)->parent;
    char* prevMesh;
    uint32_t prevTri;
    if (parent) {
        prevTri = parent->triangle;
        prevMesh = (char*)parent->navmesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }

    uint32_t savedPrevTri = prevTri;
    char* savedPrevMesh = prevMesh;

    float oneThird = kFloat_0p333333;
    float maxFloat = kFloat_Max;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeInfo_1408e7dd0 curEdge;
        curEdge.mesh = (char*)curPos->navmesh;
        curEdge.tri = curPos->triangle;
        curEdge.edge = i;

        EdgeInfo_1408e7dd0 adjInfo;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&curEdge, (char*)&adjInfo)) {
            Struct_1408e7dd0_adjMesh* adjMesh = (Struct_1408e7dd0_adjMesh*)adjInfo.mesh;
            uint16_t adjTri = adjInfo.tri;
            if (prevMesh != (char*)adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triPtr = (uint16_t*)(adjMesh->triangles + 0x10ULL * adjTri);
                float* verts = (float*)adjMesh->verts;
                size_t firstVertex = 3ULL * triPtr[0];
                size_t secondVertex = 3ULL * triPtr[1];
                size_t thirdVertex = 3ULL * triPtr[2];

                float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * oneThird;
                float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * oneThird;
                float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * oneThird;

                float* pBounds = (float*)this->request;
                float rad1 = pBounds[0x42];
                float boundOffsetX = cx - pBounds[4];
                float boundOffsetY = cy - pBounds[5];
                float boundOffsetZ = cz - pBounds[6];
                if (rad1 >= maxFloat || (boundOffsetX * boundOffsetX + boundOffsetY * boundOffsetY + boundOffsetZ * boundOffsetZ) <= (rad1 * rad1)) {
                    CombatNavmeshSearchFilter* filterArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool foundInFilter = false;
                    if (filterArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t filterCount = filterArr->count;
                        uint32_t idx = 0;
                        if (filterCount) {
                            uint32_t curEdgeVal = curEdge.edge;
                            uint16_t curTriVal = curEdge.tri;
                            char* curMeshVal = curEdge.mesh;
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    foundInFilter = true;
                                    break;
                                }
                                char* data = (char*)filterArr->data;
                                Struct_14085d8c0_elem* elem = (Struct_14085d8c0_elem*)(data + 0x18ULL * idx);
                                bool match = ((char*)elem->navmesh == curMeshVal &&
                                              elem->triangle == curTriVal &&
                                              elem->edge == curEdgeVal);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < filterCount);
                            if (foundIdx != 0xFFFFFFFF) {
                                foundInFilter = true;
                            }
                        }
                    }

                    if (!foundInFilter) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_14088a3e0_this*)this)->searchPolicy, (char*)&curEdge, (char*)&adjInfo)) {
                            PortalSeg_1408e7dd0 seg = {};
                            ((BSNavmesh*)adjInfo.mesh)->GetEdgeVertices(adjInfo.tri, adjInfo.edge, &seg.p1, &seg.p2);

                            float vx = seg.p2.x - seg.p1.x;
                            float vy = seg.p2.y - seg.p1.y;
                            float vz = seg.p2.z - seg.p1.z;

                            float lenSq = vx * vx + vy * vy + vz * vz;
                            float minDenom = kFloat_0p0001;
                            lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(minDenom)));

                            float px = curPos->positionX - seg.p1.x;
                            float py = curPos->positionY - seg.p1.y;
                            float pz = curPos->positionZ - seg.p1.z;

                            float t = (px * vx + vy * py + vz * pz) / lenSq;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                            float clx = seg.p1.x + t * vx;
                            float cly = seg.p1.y + t * vy;
                            float clz = seg.p1.z + t * vz;

                            float blend = fCombatPathingLocationCenterOffsetMult;
                            float fx = (cx - clx) * blend + clx;
                            float fy = (cy - cly) * blend + cly;
                            float fz = (cz - clz) * blend + clz;

                            float* pBounds2 = (float*)this->request;
                            float rad2 = pBounds2[0x2B];
                            maxFloat = kFloat_Max;
                            float limitOffsetX = pBounds2[0x28] - fx;
                            float limitOffsetY = pBounds2[0x29] - fy;
                            float limitOffsetZ = pBounds2[0x2A] - fz;
                            if (rad2 == maxFloat || rad2 <= 0.0f ||
                                (limitOffsetX * limitOffsetX + limitOffsetY * limitOffsetY + limitOffsetZ * limitOffsetZ) <= (rad2 * rad2)) {
                                EdgeInfo_1408e7dd0 srcCopy;
                                srcCopy.mesh = curEdge.mesh;
                                srcCopy.tri = curEdge.tri;
                                srcCopy.edge = curEdge.edge;

                                NeighborPos_1408e7dd0 npos;
                                npos.mesh = (char*)adjMesh;
                                npos.tri = adjTri;
                                npos.x = fx;
                                npos.y = fy;
                                npos.z = fz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&arr, (char*)&npos, (char*)&srcCopy);
                            }
                        }
                    }
                }
            }
        }
        prevMesh = savedPrevMesh;
        prevTri = savedPrevTri;
    }

    uint32_t idx = 0;
    if (arr.size > 0) {
        Struct_1408e7dd0_curNode* curNode = (Struct_1408e7dd0_curNode*)srcNode;
        do {
            NeighborEntry_1408e7dd0* entry = (NeighborEntry_1408e7dd0*)(arr.data)[idx].unk00;
            float cost = CombatPathingSearchPolicyStandard_CalculateCost(&((Struct_14088a3e0_this*)this)->searchPolicy, (char*)&curNode->location, (char*)entry);
            if (cost < maxFloat) {
                float totalCost = cost + curNode->costFromStart;
                uint32_t meshId = (*(uint32_t(__fastcall**)(char*))(*(void***)entry->mesh + 1))(entry->mesh);
                uint64_t key = (meshId << 16) | entry->tri;
                long long keyLocal = key;

                uint32_t hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, key);

                char* table = (char*)this->nodeMapEntries;
                Struct_14085d8c0_node* node = nullptr;
                int state = 0;

                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_14085d8c0_bucket* bucket = (Struct_14085d8c0_bucket*)(table + 0x18ULL * (hashVal & mask));
                    if (bucket->next != 0) {
                        uint64_t* endSentinel = (uint64_t*)this->nodeMapSentinel;
                        do {
                            if (bucket->key == key) {
                                node = (Struct_14085d8c0_node*)bucket->node;
                                if (node->totalCost > totalCost) {
                                    uint64_t* prevPtr = (uint64_t*)node->link;
                                    if (prevPtr) {
                                        *prevPtr = (uint64_t)node->nextPtr;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextPtr;
                                    if (nextPtr) {
                                        nextPtr->prevLink = (uint64_t)node->link;
                                    }
                                    node->link = 0;
                                    node->nextPtr = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_node;
                            }
                            bucket = bucket->next;
                        } while ((uint64_t*)bucket != endSentinel);
                    }
                }

                node = (Struct_14085d8c0_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->heuristic = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextPtr = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    typedef bool(__fastcall * InsertFn)(char*, long long*, long long*, uint32_t*);
                    ((InsertFn)BSTScatterTable_InsertOrAssign_e8cf0)((char*)((Struct_14088a3e0_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            found_node:
                uint32_t allocIdx;
                if (state != 0) {
                    if (state != 1) {
                        goto next_iter;
                    }
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    node->positionX = entry->x;
                    node->positionY = entry->y;
                    node->positionZ = entry->z;

                    SmallAllocFunctor_1408e7dd0 fn(openList);
                    uint32_t cap = *openList & 0x7FFFFFFFu;
                    allocIdx = BSTArrayBase_AddUninitialized(openList + 8, (IAllocatorFunctor_14085d8c0*)&fn, cap, 8);
                } else {
                    node->navmesh = entry->mesh;
                    node->triangle = entry->tri;
                    float ex = entry->x;
                    node->positionX = ex;
                    float ey = entry->y;
                    node->positionY = ey;
                    float ez = entry->z;
                    node->positionZ = ez;

                    float gx = ex - ((Struct_14088a3e0_this*)this)->goalX;
                    float gy = ey - this->unk1FC;
                    float gz = ez - ((Struct_14088a3e0_this*)this)->goalZ;
                    float distSq = gx * gx + gy * gy + gz * gz;
                    node->heuristic = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;

                    SmallAllocFunctor_1408e7dd0 fn(openList);
                    uint32_t cap = *openList & 0x7FFFFFFFu;
                    allocIdx = BSTArrayBase_AddUninitialized(openList + 8, (IAllocatorFunctor_14085d8c0*)&fn, cap, 8);
                }

                if (allocIdx != 0xFFFFFFFFu) {
                    char** dataPtr = (char**)(openList + 2);
                    if ((int32_t)*openList >= 0) {
                        dataPtr = (char**)((Struct_14085d8c0_openList*)openList)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            curNode = (Struct_1408e7dd0_curNode*)srcNode;
            ++idx;
        } while (idx < arr.size);
    }

    return 1;
}
