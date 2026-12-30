// BSPathSmootherPOVSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathSmootherPOVSearch.h
#include "array_element.h"
#include "types/AStarSearch.h"
#include "types/_nested.h"
#include "engine_slots.h"
#include "polymorphic_object.h"
#include "types/GroundPathRayValidator.h"
#include "types/ISmoothingRayValidator.h"
#include "types/PathSmootherPovSearchState.h"
#include "types/Struct_14021fd70.h"
#include "types/Struct_14123f6f0.h"
#include "types/Struct_141238fb0.h"
#include "types/PathingRequest.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include <stddef.h>
#include "types/BSPathSmootherPOVSearch.h"
#include <windows.h>
#include "types/StaticAvoidNodeManager.h"
#include "types/ScrapHeap.h"
#include <emmintrin.h>
#include "types/BSPathingRequest.h"
#include "skd_ints.h"
#include "types/Struct_1407bb190.h"
#include "global_names.h"  // global names
#include "types/BSNavmesh.h"

namespace {
// Struct_ReleaseHandle_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseHandle_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_DoSide_req: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_DoSide_req {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_DoSide_req_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_DoSide_req_b {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_1412389c0_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1412389c0_unk08 {
    unsigned char _pad_0[0x38];
    int otherPovIndex;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_141238fb0_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141238fb0_data_el {
    unsigned char unk00[0x30];          // 00
    unsigned int povIndex;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];         // 34
};
}

namespace {
// Struct_141238fb0_data_el_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141238fb0_data_el_b {
    unsigned char unk00[0x30];          // 00
    unsigned int povIndex;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];         // 34
};
}

namespace {
// Struct_141238fb0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141238fb0_unk08_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141238fb0_link: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141238fb0_link {
    unsigned char _pad_0[0x38];
    unsigned int linkedIndex;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_141238fb0_link_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141238fb0_link_b {
    unsigned char _pad_0[0x38];
    unsigned int linkedIndex;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_14123a350_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14123a350_unk08_el {
    unsigned long long navmesh;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_14123b640_x1A8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14123b640_x1A8 {
    unsigned char _pad_0[0xC0];
    float radius;  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_14123d240_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14123d240_unk10_el {
    unsigned char entryPair[0x10];          // 00  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14123d240_a3: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14123d240_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long nodeKey;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14123e800_bestNodeSoFar: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14123e800_bestNodeSoFar {
    unsigned char _pad_0[0x4];
    float heuristic;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_14123e800_bucketIter: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14123e800_bucketIter {
    unsigned char _pad_0[0x90];
    char* next;  // 90  src: GUESS (medium)
};
}

namespace {
// Struct_141237f50_DoSide_bounds_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141237f50_DoSide_bounds_v {
    unsigned char _pad_0[0x1C];
    float unk1C;                        // 1C
    float unk20;                        // 20
};
static_assert(sizeof(Struct_141237f50_DoSide_bounds_v) == 0x24, "Struct_141237f50_DoSide_bounds_v layout");
}

namespace {
// Struct_141237f50_NewNode_n_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141237f50_NewNode_n_v {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x8];  // 34
};
static_assert(sizeof(Struct_141237f50_NewNode_n_v) == 0x3C, "Struct_141237f50_NewNode_n_v layout");
}

namespace {
// Struct_141237f50_DoSide_bounds: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141237f50_DoSide_bounds {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
};
static_assert(sizeof(Struct_141237f50_DoSide_bounds) == 0x24, "Struct_141237f50_DoSide_bounds layout");
}

namespace {
// Struct_141237f50_DoSide_n1: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_141237f50_DoSide_n1 {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
};
static_assert(sizeof(Struct_141237f50_DoSide_n1) == 0x14, "Struct_141237f50_DoSide_n1 layout");
}

namespace {
// Struct_141237f50_DoSide_node: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141237f50_DoSide_node {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_141237f50_DoSide_node) == 0x14, "Struct_141237f50_DoSide_node layout");
}

namespace {
// Struct_141237f50_NewNode_n: the fields this code uses; src: SHAPE (14 accesses, class not known)
struct Struct_141237f50_NewNode_n {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x1C];
    float unk30;                        // 30
    unsigned char unk34[0xC];           // 34
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_141237f50_NewNode_n) == 0x48, "Struct_141237f50_NewNode_n layout");
}

namespace {
// Struct_141237f50_W_r: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_141237f50_W_r {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_141237f50_W_r) == 0x38, "Struct_141237f50_W_r layout");
}

namespace {
// Struct_1412389c0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412389c0_state {
    unsigned char _pad_0[0x8];
    char* node;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412389c0_state) == 0x10, "Struct_1412389c0_state layout");
}

namespace {
// Struct_141238fb0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141238fb0_rec {
    unsigned char _pad_0[0x28];
    unsigned int oppositeIndex;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned int link;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_141238fb0_rec) == 0x34, "Struct_141238fb0_rec layout");
}

namespace {
// Struct_14123b930_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123b930_a2 {
    unsigned char _pad_0[0x18];
    unsigned char currentLocation[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14123b930_a2) == 0x20, "Struct_14123b930_a2 layout");
}

namespace {
// Struct_14123b930_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123b930_a3 {
    unsigned char _pad_0[0x4];
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    float radius;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    float costMultiplier;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123b930_a3) == 0x34, "Struct_14123b930_a3 layout");
}

namespace {
// Struct_14123b930_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123b930_v8 {
    unsigned char _pad_0[0x10];
    float radius;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    float costMultiplier;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123b930_v8) == 0x34, "Struct_14123b930_v8 layout");
}

namespace {
// Struct_14123b930_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123b930_a4 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x58];
    unsigned char entryCount[0x8];  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123b930_a4) == 0x70, "Struct_14123b930_a4 layout");
}

namespace {
// Struct_14123c050_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123c050_a2 {
    unsigned char _pad_0[0x4];
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x30];
    char* avoidNode;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123c050_a2) == 0x48, "Struct_14123c050_a2 layout");
}

namespace {
// Struct_14123d240_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123d240_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14123d240_this) == 0x50, "Struct_14123d240_this layout");
}

namespace {
// Struct_14123a350_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123a350_arr {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int entryCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14123a350_arr) == 0x20, "Struct_14123a350_arr layout");
}

namespace {
// Struct_14123b930_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123b930_v9 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123b930_v9) == 0x10, "Struct_14123b930_v9 layout");
}

namespace {
// Struct_14123d240_newTask: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d240_newTask {
    unsigned long long cost;           // 00  src: GUESS (medium)
    unsigned long long payloadValue;           // 08  src: GUESS (low)
    int payloadInt;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    unsigned long long unk40;           // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x1C];
    unsigned long long unk68;           // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    unsigned long long key;           // 78  src: GUESS (medium)
    unsigned long long unk80;           // 80
    unsigned long long prevLink;           // 88  src: GUESS (medium)
    unsigned long long nextQueued;           // 90  src: GUESS (medium)
    unsigned char remainingNodes[0x12F68];       // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long nextChunk;        // 13000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123d240_newTask) == 0x13008, "Struct_14123d240_newTask layout");
}

namespace {
// Struct_14123e800_insertPos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e800_insertPos {
    unsigned char _pad_0[0x88];
    void* nextLink;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e800_insertPos) == 0x90, "Struct_14123e800_insertPos layout");
}

namespace {
// Struct_14123e800_nextInBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e800_nextInBucket {
    unsigned char _pad_0[0x88];
    void* bucketIter;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e800_nextInBucket) == 0x90, "Struct_14123e800_nextInBucket layout");
}

namespace {
// Struct_14123e800_popped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e800_popped {
    unsigned char _pad_0[0x88];
    void* prevLink;                        // 88  src: GUESS (medium)
    void* next;                        // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e800_popped) == 0x98, "Struct_14123e800_popped layout");
}

namespace {
struct Struct_14123e800_nextNode;
}

namespace {
// Struct_141238fb0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141238fb0_ent {
    unsigned long long entMesh;           // 00  src: GUESS (low)
    unsigned short entTri;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int entEdge;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141238fb0_ent) == 0x18, "Struct_141238fb0_ent layout");
}

namespace {
// Struct_141238fb0_lastA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141238fb0_lastA {
    unsigned long long mesh;           // 00  src: GUESS (medium)
    unsigned short vertex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141238fb0_lastA) == 0x10, "Struct_141238fb0_lastA layout");
}

namespace {
// Struct_14123a350_pt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123a350_pt {
    unsigned int positionX;                 // 00  src: GUESS (low)
    unsigned int positionY;                 // 04  src: GUESS (low)
    unsigned int positionZ;                 // 08  src: GUESS (medium)
    float radius;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123a350_pt) == 0x10, "Struct_14123a350_pt layout");
}

namespace {
// Struct_14123c050_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123c050_n {
    int kind;                          // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    float radius;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    float costMultiplier;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14123c050_n) == 0x38, "Struct_14123c050_n layout");
}

namespace {
// Struct_14123d240_nextLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123d240_nextLink {
    unsigned char _pad_0[0x88];
    unsigned long long prevLink;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123d240_nextLink) == 0x90, "Struct_14123d240_nextLink layout");
}

namespace {
// Struct_14123e800_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e800_nextNode {
    float pathCost;                        // 00  src: GUESS (low)
    float heuristic;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x78];
    void* parent;                        // 80  src: GUESS (medium)
    void* prevLink;                        // 88  src: GUESS (medium)
    Struct_14123e800_nextNode* next;   // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e800_nextNode) == 0x98, "Struct_14123e800_nextNode layout");
}

namespace {
// Struct_1412389c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412389c0_record {
    int povType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x30];
    int povIndex;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412389c0_record) == 0x38, "Struct_1412389c0_record layout");
}

namespace {
// Struct_14123a350_E: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123a350_E {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123a350_E) == 0x20, "Struct_14123a350_E layout");
}

namespace {
// Struct_14123d240_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123d240_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long existingTask;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123d240_node) == 0x18, "Struct_14123d240_node layout");
}

namespace {
// Struct_14123d240_payloadRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123d240_payloadRef {
    unsigned long long payloadValue;           // 00  src: GUESS (low)
    int payloadInt;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14123d240_payloadRef) == 0x10, "Struct_14123d240_payloadRef layout");
}

namespace {
// Struct_14123e800_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123e800_cur {
    float pathCost;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x7C];
    void* parent;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e800_cur) == 0x88, "Struct_14123e800_cur layout");
}

namespace {
// Struct_14123e800_iter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123e800_iter {
    float pathCost;                        // 00  src: GUESS (low)
    float heuristic;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x88];
    void* insertPos;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e800_iter) == 0x98, "Struct_14123e800_iter layout");
}

namespace {
// Struct_14123a350_corner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123a350_corner {
    unsigned int kind;                 // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    float radius;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    float costMultiplier;                        // 30  src: GUESS (low)
    unsigned char unk34[0x8];           // 34
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_14123a350_corner) == 0x48, "Struct_14123a350_corner layout");
}

namespace {
// Struct_14123b930_v42: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123b930_v42 {
    unsigned char _pad_0[0x4];
    float estimatedCost;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    float segmentC;                        // 18  src: GUESS (low)
    float tangentY;                        // 1C  src: GUESS (low)
    float directionX;                        // 20  src: GUESS (medium)
    float directionY;                        // 24  src: GUESS (medium)
    unsigned long long startNavmesh;           // 28  src: GUESS (medium)
    unsigned short startTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    float startX;                        // 40  src: GUESS (medium)
    float startY;                        // 44  src: GUESS (medium)
    float startZ;                        // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    unsigned long long endNavmesh;           // 50  src: GUESS (medium)
    unsigned short endTriangle;               // 58  src: GUESS (medium)
    unsigned char _pad_5A[0x6];
    unsigned int unk60;  // 60
    unsigned char _pad_64[0x4];
    float endX;                        // 68  src: GUESS (medium)
    float endY;                        // 6C  src: GUESS (medium)
    float endZ;                        // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14123b930_v42) == 0x78, "Struct_14123b930_v42 layout");
}

namespace {
// Struct_14123b930_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123b930_v7 {
    unsigned char _pad_0[0x8];
    float startPoint;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x2C];
    unsigned long long navmesh;           // 38  src: GUESS (medium)
    unsigned short triangleIndex;               // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    float positionX;                        // 50  src: GUESS (medium)
    float positionY;                        // 54  src: GUESS (medium)
    float positionZ;                        // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14123b930_v7) == 0x60, "Struct_14123b930_v7 layout");
}

namespace {
// Struct_14123d240_existingTask: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123d240_existingTask {
    float cost;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x84];
    void* link;                        // 88  src: GUESS (low)
    unsigned long long nextQueued;           // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123d240_existingTask) == 0x98, "Struct_14123d240_existingTask layout");
}

namespace {
// Struct_14123e800_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123e800_node {
    float startTime;                        // 00  src: GUESS (low)
    float endTime;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x78];
    void* parent;                        // 80  src: GUESS (medium)
    void* bucketSlot;                        // 88  src: GUESS (low)
    void* nextNode;                        // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e800_node) == 0x98, "Struct_14123e800_node layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void dtor_141237f50(void*);
extern "C" char vtbl_141acaac8[];
extern "C" char vtbl_141acaae8[];
extern "C" char DAT_1420d4ba0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Sub130 {
    uint32_t f0;
    char pad[0x64];
    char lock[8];
    __forceinline Sub130() {
        f0 = 0x80000000u;
        BSTArrayBase_ctor(lock);
    }
    __forceinline ~Sub130() {
        dtor_141237f50(this);
    }
};

struct SubArr {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    char lock[8];
    __forceinline SubArr() {
        f0 = 0;
        f8 = 0;
        f10 = 0;
        BSTArrayBase_ctor(lock);
    }
    __forceinline ~SubArr() {
        dtor_141237f50(this);
    }
};

// retail packs this 4-byte (f4C_unaligned at +0x4c): natural alignment put it at +0x50 and shifted the fields after it
#pragma pack(push, 4)
struct BaseSearch {
    void* vftable;
    uint64_t f08;
    void* f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    char pad3C[0x10];
    uint64_t f4C_unaligned;  // actually 0x4C is 4-byte aligned, we handle via raw offsets or pragma pack
};
#pragma pack(pop)
static_assert(sizeof(BaseSearch) == 0x54, "BaseSearch layout");
static_assert(offsetof(BaseSearch, f4C_unaligned) == 0x4c, "BaseSearch layout");

struct SearchObj {
    char raw[0x130];
    Sub130 s130;
    uint8_t f1A0;
    char pad1A1[7];
    uint64_t f1A8;
    uint64_t f1B0;
    uint16_t f1B8;
    char pad1BA[6];
    float f1C0;
    float f1C4;
    float f1C8;
    uint32_t pad1CC;
    uint64_t f1D0;
    uint16_t f1D8;
    char pad1DA[6];
    float f1E0;
    float f1E4;
    float f1E8;
    uint32_t pad1EC;
    uint64_t f1F0;
    uint64_t f1F8;
    uint64_t f200;
    uint64_t f208;
    uint64_t f210;
    uint64_t f218;
    SubArr a0;
    SubArr a1;
    SubArr a2;
    SubArr a3;
    SubArr a4;
    SubArr a5;
    uint64_t f2E0;
    uint64_t f2E8;
    uint64_t f2F0;

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline void init_base() {
        AStarSearch* p = (AStarSearch*)raw;
        *(void**)p = vtbl_141acaac8;
        Struct_14021fd70* r8 = (Struct_14021fd70*)&p->nodeHeap;
        r8->firstPage = nullptr;
        r8->pageTailLink = r8;
        r8->lastPage = nullptr;
        r8->freePages = nullptr;
        r8->nextFreeSlot = nullptr;
        r8->firstElement = nullptr;
        r8->elementCount = 0;
        *(uint64_t*)&p->nodeMapCapacity = 0;
        p->nodeMapGood = 0;
        *(void**)&p->nodeMapSentinel = g_BSPathSmootherPOVSearch_ctor_data;
        p->nodeMapEntries = 0;
        p->searchQueueMaxFitness = 0xBF800000u;
        memset(p->openNodeBuckets, 0, 0xA0);
        _ReadWriteBarrier();
        p->bestNodeSoFar = 0;
        p->lastSearchedNode = 0;
        p->startAStarNode = 0;
    }

    __forceinline SearchObj(
        uint64_t a2,
        uint64_t a3,
        uint64_t a4,
        uint64_t a5,
        uint64_t a6,
        uint64_t a7,
        uint64_t a8) {
        f1A0 = 0;
        *(void**)raw = vtbl_141acaae8;
        f1A8 = a2;
        f1B0 = 0;
        f1B8 = 0xFFFFu;
        f1C0 = NiPoint3_ZERO;
        f1C4 = g_HighProcessData_ctor_float;
        f1C8 = g_HighProcessData_ctor_float_2;
        f1D0 = 0;
        f1D8 = 0xFFFFu;
        f1E0 = NiPoint3_ZERO;
        f1E4 = g_HighProcessData_ctor_float;
        f1E8 = g_HighProcessData_ctor_float_2;
        f1F0 = a6;
        f1F8 = a7;
        f200 = a8;
        f208 = a4;
        f210 = a5;
        f218 = a3;
        f2E0 = 0;
        f2E8 = 0;
        f2F0 = 0;
    }
};

}
extern "C" char DAT_141acaae8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathSmootherPOVSearch_CheckAndAddNodeConnection(char* self, char* a2, long long r8, void* r9);  // 14123b930
extern "C" void BSPathSmootherPOVSearch_CheckAndAddNodeConnections(BSPathSmootherPOVSearch* self, char* rdx, int r8d, char* r9, void* stk20, unsigned stk28);  // 14123bfb0
// sub_141238fb0: builds two temporary scrap-heap arrays (A: "left", B: "right") of 0x38-byte corner records from the
// path-element array at self+0x210 (24-byte entries {mesh, tri u16, edge u32}), pairing neighbouring entries that
// share a mesh and triangle edge (sub_1411df730 gives the two edge vertex ids of an entry, sub_1411e0100 fetches the
// successor of the previous entry), then runs sub_1412398a0 over every record and finally links the records of A
// to the first linked record of B (and vice versa) through the pointer tables at self+0x228 / self+0x248 (+0x38 field).
typedef unsigned long long u64;
typedef unsigned short u16;
typedef unsigned u32;
extern "C" char vtbl_1417efb40[];
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" u16* BSNavmesh_GetEdge(u64 mesh, u16* out, u16 tri, u32 edge);  // 1411df730
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" void sub_1412398a0(char* self, void* arr, u32 idx, bool right);
namespace {

// BSScrapArray<Rec38>: {allocator, data, capacity, size}
struct Arr {
    void* alloc;  // +0
    char* data;  // +8
    u32 cap;                            // +0x10
    u32 pad;                            // +0x14
    u32 size;                           // +0x18 (holder passed to the reserve helpers)
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct Ent {  // 0x18-byte path element
    u64 mesh;
    u16 tri;
    u16 padA;
    u32 padB;
    u32 edge;
    u32 padC;
};

__forceinline char* Push(Arr* a) {
    Functor f;
    f.vtbl = vtbl_1417efb40;
    f.arr = a;
    u32 idx = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, 0x38);
    if (idx == 0xFFFFFFFFu)
        return nullptr;
    return a->data + 0x38 * (u64)idx;
}
__forceinline void W(char* r, u64 p0, u16 w8, u64 p10, u16 w18, u32 d20, u32 d28, u32 d2c) {
    *(u64*)r = p0;
    *(u16*)&((Struct_141237f50_W_r*)r)->unk08 = w8;
    *(u64*)&((Struct_141237f50_W_r*)r)->unk10 = p10;
    *(u16*)&((Struct_141237f50_W_r*)r)->unk18 = w18;
    *(u32*)&((Struct_141237f50_W_r*)r)->unk20 = d20;
    *(u32*)&((Struct_141237f50_W_r*)r)->unk28 = d28;
    *(u32*)&((Struct_141237f50_W_r*)r)->unk2C = d2c;
    *(u32*)&((Struct_141237f50_W_r*)r)->unk30 = 0xFFFFFFFFu;
}
__forceinline void InitArr(Arr* a, char* self) {
    a->alloc = nullptr;
    a->data = nullptr;
    u32 n = ((Struct_141238fb0*)(((BSPathSmootherPOVSearch*)self)->edges))->unk18;
    a->cap = 0;
    BSTArrayBase_ctor((char*)&a->size);
    Functor f;
    f.vtbl = vtbl_1417efb40;
    f.arr = a;
    BSTArrayBase_InitialReserve(&a->size, &f, n, 0x38);
}
__forceinline void FreeArr(Arr* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}

}
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143250778;
extern "C" u64 BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
namespace {

// BSScrapArray: {allocator, data, capacity, size}
struct Arr_14123a350 {
    void* alloc;
    char* data;
    u32 cap;
    u32 pad;
    u32 size;
};
struct Functor_14123a350 {
    void* vtbl;
    void* arr;
};

__forceinline void InitArr_14123a350(Arr_14123a350* a, u32 n, u32 elem) {
    a->alloc = nullptr;
    a->data = nullptr;
    a->cap = 0;
    BSTArrayBase_ctor((char*)&a->size);
    Functor_14123a350 f;
    f.vtbl = vtbl_1417efb40;
    f.arr = a;
    BSTArrayBase_InitialReserve(&a->size, &f, n, elem);
}
__forceinline void FreeArr_14123a350(Arr_14123a350* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}

}
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
struct BSNavmesh;
extern "C" void* DAT_1431ec8d8;
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" char sub_1411b9d40(void* g, u64* handle, float* pos, float radius, float a5, float a6, void* outArr);
extern "C" char FindBestExitAngle(void* arr, float* pt, float* out);  // 14123ea50
extern "C" char* BSNavmeshEdgeLocation_ctor(char* self, char* a2);  // 141237e80
namespace {

// BSScrapArray: {allocator, data, capacity, size}
struct Arr_14123a7f0 {
    void* alloc;
    char* data;
    u32 cap;
    u32 pad;
    u32 size;
};
struct Functor_14123a7f0 {
    void* vtbl;
    void* arr;
};
struct Side {
    u64 handle;  // add-ref'd navmesh handle (refcount at +8, virtual deleting dtor in slot 0)
    Arr_14123a7f0 arr;
};

__forceinline void PushPtr(char* arrArg /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */) {
    clib::BSScrapArray<void>* arr = (clib::BSScrapArray<void>*)arrArg;
    Functor_14123a7f0 f;  // src: GUESS (medium)
    f.vtbl = vtbl_1417efb40;
    f.arr = arr;
    u32 idx = BSTArrayBase_AddUninitialized((u32*)&arr->size, &f, arr->capacity, 8);
    if (idx != 0xFFFFFFFFu)
        ((char**)arr->data)[idx] = node;
}

__forceinline char* NewNode() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    char* n = (char*)heap->Allocate(0x48, 8);  // src: GUESS (medium)
    if (n) {
        *(u32*)n = 0xFFFFFFFFu;
        *(float*)&((Struct_141237f50_NewNode_n*)n)->unk04 = NiPoint3_ZERO;
        *(float*)&((Struct_141237f50_NewNode_n*)n)->unk08 = g_HighProcessData_ctor_float;
        *(float*)&((Struct_141237f50_NewNode_n*)n)->unk0C = g_HighProcessData_ctor_float_2;
        ((Struct_141237f50_NewNode_n*)n)->unk10 = 0;
        *(float*)&((Struct_141237f50_NewNode_n*)n)->unk30 = 1.0f;
        *(u64*)&((Struct_141237f50_NewNode_n_v*)n)->unk34[0] = 0xFFFFFFFFFFFFFFFFull;
        ((Struct_141237f50_NewNode_n*)n)->unk40 = 0;
    } else {
        n = nullptr;
    }
    return n;
}

__forceinline void ReleaseHandle(u64 h /* src: GUESS (medium) */) {
    if (h && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseHandle_a0*)h)->unk08[0], -1) == 1)
        ((PolymorphicObject*)h)->DeletingDtor(1);
}

__forceinline void FreeArr_14123a7f0(Arr_14123a7f0* arr /* src: GUESS (medium) */) {
    if (arr->data) {
        BSScrapArrayAllocator_Deallocate(arr);
        arr->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->size);
}

__forceinline void DoSide(char* req /* src: GUESS (medium) */, int hOff /* src: GUESS (medium) */,
                          int pOff /* src: GUESS (medium) */, int aOff /* src: GUESS (medium) */,
                          u32 rampType /* src: GUESS (medium) */, u32 sideType /* src: GUESS (medium) */,
                          float radius /* src: GUESS (medium) */, Side* side /* src: GUESS (medium) */) {
    u64 handle = *(u64*)(req + hOff);  // src: GUESS (medium)
    u16 triIndex = ((Struct_DoSide_req*)((char*)req + hOff))->unk08;  // src: GUESS (medium)
    float pos[4];  // src: GUESS (medium)
    pos[0] = *(float*)(req + pOff);
    pos[1] = ((Struct_DoSide_req_b*)((char*)req + pOff))->unk04;
    pos[2] = ((Struct_DoSide_req_b*)((char*)req + pOff))->unk08;
    float* point = (float*)(req + pOff);  // src: GUESS (medium)
    BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)handle, triIndex, point, &pos[2]);
    side->handle = handle;
    if (handle)
        _InterlockedIncrement((volatile long*)&((BSNavmesh*)handle)->_refCount);
    side->arr.alloc = nullptr;
    side->arr.data = nullptr;
    side->arr.cap = 0;
    BSTArrayBase_ctor((char*)&side->arr.size);

    if (side->handle && sub_1411b9d40(BSPathing_pInstance, &side->handle, pos, radius, 64.0f, 180.0f, &side->arr)) {
        float q[4];  // src: GUESS (low)
        q[0] = pos[0];
        q[1] = pos[1];
        q[2] = pos[2];
        q[3] = radius;
        float out[2];  // src: GUESS (medium)
        if (FindBestExitAngle(&side->arr, q, out)) {
            u32 count = 0;  // src: GUESS (medium)
            float dirY = out[1];  // src: GUESS (medium)
            float dirX = out[0];  // src: GUESS (medium)
            do {
                char* node = NewNode();
                *(u32*)node = rampType;
                ++count;
                float t = ((float)(u64)count * radius) * 0.33333334f;  // src: GUESS (low)
                float y = pos[1] + dirY * t;  // src: GUESS (low)
                *(float*)&((Struct_141237f50_DoSide_node*)node)->unk04 = dirX * t + pos[0];
                *(float*)&((Struct_141237f50_DoSide_node*)node)->unk08 = y;
                *(float*)&((Struct_141237f50_DoSide_node*)node)->unk0C = pos[2];
                ((Struct_141237f50_DoSide_node*)node)->unk10 = 0;
                PushPtr(req + aOff, node);
            } while (count < 3);
        }
        char bounds[0x28];  // src: GUESS (medium)
        BSNavmeshEdgeLocation_ctor(bounds, side->arr.data);
        float bx = *(float*)&((Struct_141237f50_DoSide_bounds*)bounds)->unk18;  // src: GUESS (low)
        float by = ((Struct_141237f50_DoSide_bounds_v*)bounds)->unk1C;  // src: GUESS (low)
        float bz = ((Struct_141237f50_DoSide_bounds_v*)bounds)->unk20;  // src: GUESS (low)
        float dz = point[2] - bz;  // src: GUESS (low)
        float dy = point[1] - by;  // src: GUESS (low)
        float dx = point[0] - bx;  // src: GUESS (low)
        float cx = dy * g_BSCubeMapCamera_SetFace_float_6 - dx * g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (low)
        float cy = dx * g_BSCubeMapCamera_SetFace_float_8 - dz * g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (low)
        float cz = dz * g_BSCubeMapCamera_SetFace_float_7 - dy * g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (low)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cz * cz + cy * cy) + cx * cx)));  // src: GUESS (medium)
        float nx, ny, nz;  // src: GUESS (medium)
        if (len <= 0.000001f) {
            nz = 0.0f;
            ny = 0.0f;
            nx = 0.0f;
        } else {
            float inv = 1.0f / len;  // src: GUESS (medium)
            nx = cx * inv;
            ny = cy * inv;
            nz = cz * inv;
        }
        float ox = (nx * radius) * 1.01f;  // src: GUESS (low)
        float oy = (ny * radius) * 1.01f;  // src: GUESS (low)
        float oz = (nz * radius) * 1.01f;  // src: GUESS (low)
        float ez = dz * 0.01f;  // src: GUESS (low)
        float ey = dy * 0.01f;  // src: GUESS (low)
        float ex = dx * 0.01f;  // src: GUESS (low)

        char* n1 = NewNode();
        *(u32*)n1 = sideType;
        float z1 = (bz + ox) + ez;  // src: GUESS (low)
        float y1 = (by + oy) + ey;  // src: GUESS (low)
        *(float*)&((Struct_141237f50_DoSide_n1*)n1)->unk04 = (bx + oz) + ex;
        *(float*)&((Struct_141237f50_DoSide_n1*)n1)->unk08 = y1;
        *(float*)&((Struct_141237f50_DoSide_n1*)n1)->unk0C = z1;
        *(float*)&((Struct_141237f50_DoSide_n1*)n1)->unk10 = radius;
        PushPtr(req + aOff, n1);

        char* n2 = NewNode();
        *(u32*)n2 = sideType;
        float z2 = (bz - ox) + ez;  // src: GUESS (low)
        float y2 = (by - oy) + ey;  // src: GUESS (low)
        *(float*)&((Struct_141237f50_DoSide_n1*)n2)->unk04 = (bx - oz) + ex;
        *(float*)&((Struct_141237f50_DoSide_n1*)n2)->unk08 = y2;
        *(float*)&((Struct_141237f50_DoSide_n1*)n2)->unk0C = z2;
        *(float*)&((Struct_141237f50_DoSide_n1*)n2)->unk10 = radius;
        PushPtr(req + aOff, n2);
    }
}

}
struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};
namespace {
struct EdgeEntry {
    char* mesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    uint32_t c;
    uint32_t pad14;
};

struct EdgeArray {
    uint64_t pad00;
    EdgeEntry* data;
    uint64_t pad10;
    uint32_t count;
};

struct BoundObj {
    uint32_t type;
    float x;
    float y;
    float z;
    float r;
};
}
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" void BSScrapArray_FindOrPushUnique(void* self, EdgeEntry* entry);  // 14123ca80
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_141acab08[];
extern "C" float DAT_141a6771c;
extern "C" float DAT_141acab28;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_1420d4b50[];
namespace {
struct IAllocatorFunctor {
    void** vptr;
    void* a;
    __forceinline IAllocatorFunctor(void* p) : vptr(vtbl_141acab08), a(p) {}
    __forceinline ~IAllocatorFunctor() { vptr = vtbl_1417e1408; }
};

// retail layout (v55 @rsp+0x68, v62 @rbp-0x58, v70 @rbp-0x18; copied to node +0x28/+0x50):
// +0 qword, +8 word, +0x10 dword, +0x18/+0x1c/+0x20 floats; 0x28 bytes on the stack
struct PointInfo {
    uint64_t f0;
    uint16_t f8;
    uint16_t padA;
    uint32_t padC;
    uint32_t f10;
    uint32_t pad14;
    float x;
    float y;
    float z;
    uint32_t pad24;
};
static_assert(sizeof(PointInfo) == 0x28 && offsetof(PointInfo, f10) == 0x10 && offsetof(PointInfo, x) == 0x18, "PointInfo layout");

struct SegInfo {
    float a;
    float b;
    float c;
    float d;
    uint32_t e;
    uint32_t pad;
};

struct CtxInfo {
    uint64_t a;
    uint64_t b;
    float c;
    uint32_t pad;
};

struct HitResult {
    float x0;
    float y0;
    float dx;
    float dy;
    int32_t type;
};
}
extern "C" bool PathSmootherActorWidthCast_CheckArcAgainstNavMesh(void* self, void* a2, void* startPos, void* endPos, void* outLoc);  // 14120afc0
extern "C" bool PathSmootherActorWidthCast_DoubleCheckArcAgainstNavMesh(void* self, void* a2, void* a3, void* dir);  // 14120aff0
extern "C" bool PathSmootherActorWidthCast_TripleCheckSegmentAgainstNavMesh(void* walker, void* startPos, float* endPos, void* a4, bool halfStepA, bool halfStepB, bool skipFirstPair, bool stopAfterFirstPair, float* a9);  // 14120b260
extern "C" bool BSPathSmootherPOVSearch_CheckSegmentAgainstAvoidNodes(void* self, void* nodeA, void* nodeB, float* segFrom, float* segTo, float* costOut);  // 14123c050
extern "C" int AStarSearch_GetOrCreateAStarNode(char* self, unsigned long long key, float time, unsigned long long* a4, unsigned long long* outTask);  // 14123d240
extern "C" unsigned int FindValidTangents(void* src, void* a2, unsigned int* filter, void* out);  // 14123f6f0
extern "C" float GetArcLength(float* mat, float scale);  // 14123f8c0
extern "C" bool BSNavmeshMath_DoCircleAndSegmentIntersect(float* a1, float a2, float* a3, float* a4);  // 1411fc300
extern "C" char BSNavmeshMath_CircleSegmentIntersection(float* a1, float* a2, int* a3);  // 1411fc6c0
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
namespace {

__forceinline float sqrtss_(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

struct Rec5 {  // 0x14-byte tangent record handed to sub_14123f8c0
    float q0, q1, q2, q3;
    int flag;
};

__forceinline float Dist(float ax, float ay, float az, float bx, float by, float bz) {
    float dz = az - bz;
    float dy = ay - by;
    float dx = ax - bx;
    return sqrtss_((dy * dy + dx * dx) + dz * dz);
}

}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* DefaultAllocator_Allocate(void* self, unsigned long long size);  // 140ce3e60
extern "C" void BSTScatterTable_SetAt_3d7a0(char* self, unsigned long long* key, unsigned long long* out, unsigned* idx);  // 14123d7a0
extern "C" char DAT_1418dddd0[];
extern "C" void ScrapArray_Clear_3ce60(void* self /* src: GUESS (high) */, char b /* src: GUESS (medium) */);  // 14123ce60
namespace {
// Struct_141238eb0_unk2E0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141238eb0_unk2E0 {
    unsigned char _pad_0[0x4];
    unsigned char position[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141238eb0_unk2E0) == 0x8, "Struct_141238eb0_unk2E0 layout");
}
namespace {
// Struct_141238eb0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141238eb0_ret {
    unsigned char _pad_0[0x4];
    int positionX;                          // 04  src: GUESS (low)
    int startY;                          // 08  src: GUESS (medium)
    int positionZ;                          // 0C  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141238eb0_ret) == 0x18, "Struct_141238eb0_ret layout");
}
namespace {
// Struct_141238eb0_bytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141238eb0_bytes {
    int povType;                          // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x1C];
    int unk30;                          // 30
    unsigned char unk34[0x8];           // 34
    unsigned char _pad_3C[0x4];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_141238eb0_bytes) == 0x48, "Struct_141238eb0_bytes layout");
}
namespace {
// Struct_141238eb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathSmootherPOVSearch at the same offsets
struct Struct_141238eb0_self {
    unsigned char _pad_0[0x1C0];
    int startX;                         // 1C0  src: GUESS (low)
    int startY;                         // 1C4  src: GUESS (low)
    int startZ;                         // 1C8  src: GUESS (low)
    unsigned char _pad_1CC[0x114];
    void* startPov;  // 2E0  // src: FO4_PDB (confidence: medium) (BSPathSmootherPOVSearch::pStartPov)
    unsigned char _pad_2E8[0x8];
    void* tracker;  // 2F0
};
static_assert(sizeof(Struct_141238eb0_self) == 0x2F8, "Struct_141238eb0_self layout");
}
namespace {
// Struct_141239d30_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141239d30_unk00_el {
    unsigned char avoidNode[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_141239d30_unk00_el) == 0x24, "Struct_141239d30_unk00_el layout");
}
namespace {
// Struct_141239d30_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141239d30_e {
    unsigned int positionX;                 // 00  src: GUESS (low)
    unsigned int positionY;                 // 04  src: GUESS (low)
    unsigned int positionZ;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    float radius;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    int kind;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141239d30_e) == 0x28, "Struct_141239d30_e layout");
}
// Opaque_140715c20_listItems: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140715c20_listItems;
namespace {
// Struct_141239d30_v38: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141239d30_v38 {
    unsigned int kind;                 // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    unsigned int radius;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    void* avoidNode;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141239d30_v38) == 0x48, "Struct_141239d30_v38 layout");
}
namespace {
// Struct_141239d30_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141239d30_v8 {
    unsigned int kind;                 // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    float avoidRadius;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141239d30_v8) == 0x18, "Struct_141239d30_v8 layout");
}
static __forceinline float sqrtss__141239d30(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
// 1415a743c
namespace {

struct Functor_141239d30 {
    void* vtbl;
    void* arr;
};

// push `node` onto the scrap pointer array {alloc, data +8, cap +0x10, size +0x18} at `arr`
__forceinline void PushPtr_141239d30(char* arrArg, char* node) {
    clib::BSScrapArray<void>* arr = (clib::BSScrapArray<void>*)arrArg;
    Functor_141239d30 f;
    f.vtbl = vtbl_1417efb40;
    f.arr = arr;
    u32 idx = ((u32(*)(u32 * size, void* functor, u32 cap, u32 arg)) BSTArrayBase_AddUninitialized)((u32*)&arr->size, &f, arr->capacity, 8);
    if (idx != 0xFFFFFFFFu)
        ((char**)arr->data)[idx] = node;
}

// 0x48-byte corner node from the scrap heap (null when the allocation fails, like retail)
__forceinline char* NewNode_141239d30() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
    Struct_141237f50_NewNode_n* n = (Struct_141237f50_NewNode_n*)heap->Allocate(0x48, 8);
    if (n) {
        *(u32*)n = 0xFFFFFFFFu;
        n->unk04 = NiPoint3_ZERO;
        n->unk08 = g_HighProcessData_ctor_float;
        n->unk0C = g_HighProcessData_ctor_float_2;
        n->unk10 = 0;
        n->unk30 = 1.0f;
        *(u64*)&n->unk34[0] = 0xFFFFFFFFFFFFFFFFull;
        n->unk40 = 0;
    } else {
        n = nullptr;
    }
    return (char*)n;
}

}
namespace {
// Struct_14123a6f0_unk2E8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123a6f0_unk2E8 {
    unsigned char _pad_0[0x4];
    unsigned char position[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk10;                          // 10
};
static_assert(sizeof(Struct_14123a6f0_unk2E8) == 0x14, "Struct_14123a6f0_unk2E8 layout");
}
namespace {
// Struct_14123a6f0_pending: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123a6f0_pending {
    unsigned char _pad_0[0x1];
    char unk01;  // 01
    unsigned char _pad_2[0x2];
    int positionX;                          // 04  src: GUESS (low)
    int goalY;                          // 08  src: GUESS (medium)
    int positionZ;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14123a6f0_pending) == 0x10, "Struct_14123a6f0_pending layout");
}
namespace {
// Struct_14123a6f0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123a6f0_block {
    int povType;                          // 00  src: GUESS (medium)
    float positionX;                        // 04  src: GUESS (medium)
    float positionY;                        // 08  src: GUESS (medium)
    float positionZ;                        // 0C  src: GUESS (medium)
    int unk10;                          // 10
    unsigned char _pad_14[0x1C];
    int unk30;                          // 30
    unsigned char unk34[0x8];           // 34
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;  // 40
};
static_assert(sizeof(Struct_14123a6f0_block) == 0x48, "Struct_14123a6f0_block layout");
}
namespace {
// Struct_14123a6f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathSmootherPOVSearch at the same offsets
struct Struct_14123a6f0_owner {
    unsigned char _pad_0[0x1E0];
    int goalX;                         // 1E0  src: GUESS (low)
    int goalY;                         // 1E4  src: GUESS (low)
    int goalZ;                         // 1E8  src: GUESS (low)
    unsigned char _pad_1EC[0xFC];
    void* goalPov;                      // 2E8  // src: FO4_PDB (confidence: medium) (BSPathSmootherPOVSearch::pGoalPov)
    void* tracker;                       // 2F0
};
static_assert(sizeof(Struct_14123a6f0_owner) == 0x2F8, "Struct_14123a6f0_owner layout");
}

// sub_141237f50  name: BSPathSmootherPOVSearch::BSPathSmootherPOVSearch  // src: LE_MAP (??0BSPathSmootherPOVSearch@@QAE@AAVBSPathingRequest@@AAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@ABV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@ABV2@AAUIPathSmootherRayCast@@AAUISmoothingRayValidator@@AAUIPathingNodeGenerator@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141237f50: BSPathSmootherPOVSearch constructor
void* BSPathSmootherPOVSearch::Construct(uint64_t request /* src: GUESS (low) */, uint64_t edgeHandles /* src: GUESS (low) */, uint64_t triLocations /* src: GUESS (low) */, uint64_t rayCaster /* src: GUESS (low) */, uint64_t rayValidator /* src: GUESS (low) */, uint64_t nodeGenerator /* src: GUESS (low) */, uint64_t a8) {
    SKD_FN(141237f50);
    SearchObj* self = (SearchObj*)this;
    __assume(self != nullptr);
    self->init_base();
    return new (self) SearchObj(request, edgeHandles, triLocations, rayCaster, rayValidator, nodeGenerator, a8);
}

// sub_1412381e0  name: BSPathSmootherPOVSearch::~BSPathSmootherPOVSearch  // src: FO4_PDB (??1BSPathSmootherPOVSearch@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 5.3)
// BSPathSmootherPOVSearch dtor: vptr store, six guarded ScrapArray releases, tail-call base dtor.
long long BSPathSmootherPOVSearch::Destruct() {
    SKD_FN(1412381e0);
    // Store the class vtable first; the base dtor is tail-called at the end.
    *(void**)this = BSPathSmootherPOVSearch_vftable;
    if (*(void**)&this->avoidNodeHelpersBuffer) {
        BSScrapArrayAllocator_Deallocate((char*)&this->avoidNodeHelpers);
        this->avoidNodeHelpersSize = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&this->avoidNodeHelpersSize);
    }
    if (this->goalEdgeHelperPOVsBuffer.data) {
        BSScrapArrayAllocator_Deallocate((char*)&this->goalEdgeHelperPOVs);
        this->goalEdgeHelperPOVsBuffer.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&this->goalEdgeHelperPOVsBuffer.size);
    }
    if (this->startEdgeHelperPOVsBuffer.data) {
        BSScrapArrayAllocator_Deallocate((char*)&this->startEdgeHelperPOVs);
        this->startEdgeHelperPOVsBuffer.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&this->startEdgeHelperPOVsBuffer.size);
    }
    if (this->avoidNodePOVsBuffer.data) {
        BSScrapArrayAllocator_Deallocate((char*)&this->avoidNodePOVs);
        this->avoidNodePOVsBuffer.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&this->avoidNodePOVsBuffer.size);
    }
    if (this->rightPOVsBuffer.data) {
        BSScrapArrayAllocator_Deallocate((char*)&this->rightPOVs);
        this->rightPOVsBuffer.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&this->rightPOVsBuffer.size);
    }
    if (this->leftPOVsBuffer.data) {
        BSScrapArrayAllocator_Deallocate((char*)&this->leftPOVs);
        this->leftPOVsBuffer.size = 0;
    } else {
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&this->leftPOVsBuffer.size);
    }
    return this->Destruct_14123dab0();
}

// sub_1412389c0  name: BSPathSmootherPOVSearch::GetNodeConnections  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>; the LE vtable of the class has the same number of slots and this function there)
char BSPathSmootherPOVSearch::GetNodeConnections(char* state /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */) {
    SKD_FN(1412389c0);
    BSPathSmootherPOVSearch_CheckAndAddNodeConnection((char*)this, state, (int64_t)this->goalPov, ctx);
    Struct_1412389c0_record* record = (Struct_1412389c0_record*)((Struct_1412389c0_state*)state)->node;  // src: GUESS (medium)
    char* slotBase = (char*)&this->rightPOVs;  // src: GUESS (medium)
    int kind = record->povType;  // src: GUESS (medium)
    int count;  // src: GUESS (low)
    unsigned flags;  // src: GUESS (low)
    if (kind != 0) {
        char* dst = (char*)&this->rightPOVs;  // src: GUESS (low)
        if (kind == 1) {
            flags = 4;
            BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, dst, record->povIndex + 1, state, ctx, 4);  // src: GUESS (low)
            count = ((Struct_1412389c0_unk08*)(((Struct_1412389c0_state*)state)->node))->otherPovIndex;
        } else {
            if (kind == 2) {
                BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, dst, 0, state, ctx, 4);  // src: GUESS (low)
                BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, (char*)&this->leftPOVs, 0, state, ctx, 4);
                count = 0;
                slotBase = (char*)&this->startEdgeHelperPOVs;
                flags = 0xFFFFFFFFu;
                goto LABEL_9;
            }
            BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, dst, 0, state, ctx, 0xFFFFFFFFu);  // src: GUESS (low)
            count = 0;
            flags = 0xFFFFFFFFu;
        }
        slotBase = (char*)&this->leftPOVs;
        goto LABEL_9;
    }
    flags = 4;
    BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, (char*)&this->leftPOVs, record->povIndex + 1, state, ctx, 4);
    count = ((Struct_1412389c0_unk08*)(((Struct_1412389c0_state*)state)->node))->otherPovIndex;
LABEL_9:
    BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, slotBase, count, state, ctx, flags);
    BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, (char*)&this->avoidNodePOVs, 0, state, ctx, 0xFFFFFFFFu);
    BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, (char*)&this->goalEdgeHelperPOVs, 0, state, ctx, 0xFFFFFFFFu);
    BSPathSmootherPOVSearch_CheckAndAddNodeConnections(this, (char*)&this->avoidNodeHelpers, 0, state, ctx, 0xFFFFFFFFu);
    return 1;
}

// sub_141238fb0  name: BSPathSmootherPOVSearch::AddPOVsFromTrianglePath  // src: FO4_PDB (order: between 141238b70 and 14123bfb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1509, here 2269)
// sub_141238fb0: builds two temporary scrap-heap arrays (A: "left", B: "right") of 0x38-byte corner records from the
// path-element array at self+0x210 (24-byte entries {mesh, tri u16, edge u32}), pairing neighbouring entries that
// share a mesh and triangle edge (sub_1411df730 gives the two edge vertex ids of an entry, sub_1411e0100 fetches the
// successor of the previous entry), then runs sub_1412398a0 over every record and finally links the records of A
// to the first linked record of B (and vice versa) through the pointer tables at self+0x228 / self+0x248 (+0x38 field).
void BSPathSmootherPOVSearch::AddPOVsFromTrianglePath() {
    SKD_FN(141238fb0);
    Arr leftArr;  // src: GUESS (medium)
    Arr rightArr;  // src: GUESS (medium)
    InitArr(&leftArr, (char*)this);
    InitArr(&rightArr, (char*)this);

    u32 i = 0;
    Struct_141238fb0* E = this->edges;
    if ((u32)E->unk18 != 0) {
        do {
            u64 off = 0x18ull * i;  // src: GUESS (high) entry stride 0x18
            Struct_141238fb0_ent* ent = (Struct_141238fb0_ent*)((char*)E->unk08 + off);
            u64 entMesh = ent->entMesh;  // src: GUESS (medium)
            u16 entTri = ent->entTri;  // src: GUESS (medium)
            u32 entEdge = ent->entEdge;  // src: GUESS (medium)
            u16 o[2];
            BSNavmesh_GetEdge(entMesh, o, entTri, entEdge);
            char* pathData = ((char*)this->edges->unk08);  // src: GUESS (medium)
            u64 curMesh = *(u64*)(off + pathData);  // src: GUESS (medium)
            u16 vtxA = o[0];  // src: GUESS (medium)
            u16 vtxB = o[1];  // src: GUESS (medium)
            u32 leftSize = leftArr.size;  // src: GUESS (medium)
            char* r;
            if (i == 0) {
                u32 rightSizeBefore = rightArr.size;  // src: GUESS (low)
                r = Push(&leftArr);
                if (r)
                    W(r, curMesh, vtxB, entMesh, entTri, entEdge, rightSizeBefore, leftSize);
                u32 rightSizeA = rightArr.size;  // src: GUESS (low)
                u32 leftSizeA = leftArr.size;  // src: GUESS (low)
                r = Push(&rightArr);
                if (r)
                    W(r, curMesh, vtxA, entMesh, entTri, entEdge, leftSizeA, rightSizeA);
            } else {
                Struct_141238fb0_lastA* lastA = (Struct_141238fb0_lastA*)&((Struct_141238fb0_data_el*)leftArr.data)[(u64)(leftSize - 1)];  // src: GUESS (medium)
                if (curMesh == (u64)lastA->mesh && vtxA == (u16)lastA->vertex) {
                    u32 rightSizeC = rightArr.size;  // src: GUESS (low)
                    r = Push(&rightArr);
                    if (r)
                        W(r, curMesh, vtxB, entMesh, entTri, entEdge, leftSize, rightSizeC);
                } else {
                    u32 rightSize = rightArr.size;  // src: GUESS (medium)
                    Struct_141238fb0_lastA* lastB = (Struct_141238fb0_lastA*)&((Struct_141238fb0_data_el_b*)rightArr.data)[(u64)(rightSize - 1)];  // src: GUESS (medium)
                    if (curMesh == (u64)lastB->mesh && vtxA == (u16)lastB->vertex) {
                        r = Push(&leftArr);
                        if (r)
                            W(r, curMesh, vtxB, entMesh, entTri, entEdge, rightSize, leftSize);
                    } else if (curMesh == (u64)lastA->mesh && vtxB == (u16)lastA->vertex) {
                        r = Push(&rightArr);
                        if (r)
                            W(r, curMesh, vtxA, entMesh, entTri, entEdge, leftSize, rightSize);
                    } else if (curMesh == (u64)lastB->mesh && vtxB == (u16)lastB->vertex) {
                        r = Push(&leftArr);
                        if (r)
                            W(r, curMesh, vtxA, entMesh, entTri, entEdge, rightSize, leftSize);
                    } else {
                        Ent nx;  // src: GUESS (medium) previous path element
                        if (BSNavmesh_GetMatchingEdge_e0100((char*)&((Struct_141238fb0_unk08_el*)pathData)[(u64)(i - 1)], (char*)&nx)) {
                            u16 p[2];  // src: GUESS (medium) edge vertex ids of nx
                            BSNavmesh_GetEdge(nx.mesh, p, nx.tri, nx.edge);
                            u64 nextMesh = *(u64*)(((char*)this->edges->unk08) + off);  // src: GUESS (medium)
                            if (curMesh == nextMesh && vtxA == p[0]) {
                                u32 rightSizeD = rightArr.size;  // src: GUESS (low)
                                u32 leftSizeD = leftArr.size;  // src: GUESS (low)
                                r = Push(&rightArr);
                                if (r)
                                    W(r, curMesh, vtxB, nx.mesh, nx.tri, nx.edge, leftSizeD, rightSizeD);
                            } else if (curMesh == nextMesh) {
                                if (vtxA == p[1]) {
                                    u32 leftSizeE = leftArr.size;  // src: GUESS (low)
                                    u32 rightSizeE = rightArr.size;  // src: GUESS (low)
                                    r = Push(&leftArr);
                                    if (r)
                                        W(r, curMesh, vtxB, nx.mesh, nx.tri, nx.edge, rightSizeE, leftSizeE);
                                } else if (vtxB == p[0]) {
                                    u32 rightSizeF = rightArr.size;  // src: GUESS (low)
                                    u32 leftSizeF = leftArr.size;  // src: GUESS (low)
                                    r = Push(&rightArr);
                                    if (r)
                                        W(r, curMesh, vtxA, nx.mesh, nx.tri, nx.edge, leftSizeF, rightSizeF);
                                } else if (vtxB == p[1]) {
                                    u32 leftSizeG = leftArr.size;  // src: GUESS (low)
                                    u32 rightSizeG = rightArr.size;  // src: GUESS (low)
                                    r = Push(&leftArr);
                                    if (r)
                                        W(r, curMesh, vtxA, nx.mesh, nx.tri, nx.edge, rightSizeG, leftSizeG);
                                }
                            }
                        }
                    }
                }
            }
            ++i;
            E = this->edges;
        } while (i < (u32)E->unk18);
    }

    for (u32 k = 0; k < leftArr.size; ++k)
        sub_1412398a0((char*)this, &leftArr, k, true);
    for (u32 k = 0; k < rightArr.size; ++k)
        sub_1412398a0((char*)this, &rightArr, k, false);

    for (u32 k = 0; k < leftArr.size; ++k) {
        Struct_141238fb0_rec* rec = (Struct_141238fb0_rec*)&((Struct_141238fb0_data_el*)leftArr.data)[(u64)k];  // src: GUESS (medium)
        u32 link = rec->link;  // src: GUESS (medium)
        if (link != 0xFFFFFFFFu) {
            u32 j = rec->oppositeIndex;  // src: GUESS (low)
            if (j < rightArr.size) {
                while (*(u32*)&((Struct_141238fb0_data_el_b*)rightArr.data)[(u64)j].povIndex == 0xFFFFFFFFu) {
                    if (++j >= rightArr.size)
                        goto nextA;
                }
                ((Struct_141238fb0_link*)(((char**)this->leftPOVsBuffer.data)[(u64)link]))->linkedIndex =
                    *(u32*)&((Struct_141238fb0_data_el_b*)rightArr.data)[(u64)j].povIndex;
            }
        }
    nextA:;
    }
    for (u32 k = 0; k < rightArr.size; ++k) {
        Struct_141238fb0_rec* rec = (Struct_141238fb0_rec*)&((Struct_141238fb0_data_el_b*)rightArr.data)[(u64)k];  // src: GUESS (medium)
        u32 link = rec->link;  // src: GUESS (medium)
        if (link != 0xFFFFFFFFu) {
            u32 j = rec->oppositeIndex;  // src: GUESS (low)
            if (j < leftArr.size) {
                while (*(u32*)&((Struct_141238fb0_data_el*)leftArr.data)[(u64)j].povIndex == 0xFFFFFFFFu) {
                    if (++j >= leftArr.size)
                        goto nextB;
                }
                ((Struct_141238fb0_link_b*)(((char**)this->rightPOVsBuffer.data)[(u64)link]))->linkedIndex =
                    *(u32*)&((Struct_141238fb0_data_el*)leftArr.data)[(u64)j].povIndex;
            }
        }
    nextB:;
    }

    FreeArr(&rightArr);
    FreeArr(&leftArr);
}

// sub_14123a350  name: BSPathSmootherPOVSearch::AddPOVsFromStaticAvoidNodes  // src: FO4_PDB (order: between 141238b70 and 14123bfb0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 884, here 910)
// sub_14123a350: for each distinct-from-previous entry (0x20-byte records, pointer at +0) of the array at
// (a1+0x208)->+8, query the global service DAT_143250778 (vtable slot 2) with the entry's object+0x110 handle to fill
// a scratch list P of 16-byte {x,y,z,w} points, turn every point into a 0x48-byte type-4 corner node (radius =
// height + w + 5.0) pushed onto the scrap pointer array at a1+0x260, and record the entry pointer in the scratch
// pointer list Q (entries are pushed even when already present, like retail).
void BSPathSmootherPOVSearch::AddPOVsFromStaticAvoidNodes() {
    SKD_FN(14123a350);
    BSPathSmootherPOVSearch* self /* src: GUESS (medium) */ = this;
    if (!g_pStaticAvoidNodeManager)
        return;
    Arr_14123a350 P;
    Arr_14123a350 Q;
    InitArr_14123a350(&P, 0x20, 0x10);
    InitArr_14123a350(&Q, 0x20, 8);

    u32 i = 0;
    Struct_14123a350_E* E = (Struct_14123a350_E*)this->triangles;
    if ((u32)E->entryCount != 0) {
        do {
            u64 entryObj = *(u64*)&((Struct_14123a350_unk08_el*)E->entries)[(u64)i].navmesh;  // src: GUESS (medium) record object pointer
            bool skip = (i != 0) && entryObj == ((u64*)Q.data)[(u64)(Q.size - 1)];
            if (!skip) {
                u32 matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium) index of match in Q
                u32 n = Q.size;
                u32 k = 0;
                char* cur = Q.data;  // src: GUESS (high) walks Q by 8-byte slots
                while (k < n) {
                    // matchIdx holds the index of a match once found, the loop stops after the iteration that matched
                    matchIdx = k;
                    if (*(u64*)cur != entryObj)
                        matchIdx = 0xFFFFFFFFu;
                    ++k;
                    cur += 8;
                    if (matchIdx != 0xFFFFFFFFu)
                        break;
                }
                if (matchIdx == 0xFFFFFFFFu) {
                    if (P.data)
                        P.size = 0;
                    u64 handle = BSNavmesh_QNavmeshInfo((char*)entryObj);  // src: GUESS (medium) entry+0x110 handle
                    if (handle) {
                        StaticAvoidNodeManager* service = (StaticAvoidNodeManager*)g_pStaticAvoidNodeManager;  // src: GUESS (medium) global query service
                        ((void (*)(void*, u64, void*))(*(StaticAvoidNodeManager_vtbl**)(service))->GetAvoidNodesForNavmesh)(service, handle, &P);
                        for (u32 j = 0; j < P.size; ++j) {
                            Struct_14123a350_pt* pt = &((Struct_14123a350_pt*)P.data)[(u64)j];  // src: GUESS (high) 16-byte point
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) scrap heap
                            Struct_14123a350_corner* corner = (Struct_14123a350_corner*)heap->Allocate(0x48, 8);  // src: GUESS (medium) corner node
                            if (corner) {
                                corner->kind = 0xFFFFFFFFu;
                                corner->positionX = NiPoint3_ZERO;
                                corner->positionY = g_HighProcessData_ctor_float;
                                corner->positionZ = g_HighProcessData_ctor_float_2;
                                *(u32*)&corner->radius = 0;
                                corner->costMultiplier = 1.0f;
                                *(u64*)&corner->unk34 = 0xFFFFFFFFFFFFFFFFull;
                                corner->unk40 = 0;
                            } else {
                                corner = nullptr;
                            }
                            corner->kind = 4;
                            *(u32*)&corner->positionX = pt->positionX;
                            *(u32*)&corner->positionY = pt->positionY;
                            *(u32*)&corner->positionZ = pt->positionZ;
                            corner->radius =
                                (this->request->actorAttributes.radius + pt->radius) + 5.0f;
                            Struct_14123a350_arr* arr = (Struct_14123a350_arr*)&self->avoidNodePOVs;
                            Functor_14123a350 f;
                            f.vtbl = vtbl_1417efb40;
                            f.arr = arr;
                            u32 idx = BSTArrayBase_AddUninitialized((u32*)&arr->entryCount, &f, arr->entryCapacity, 8);
                            if (idx != 0xFFFFFFFFu)
                                ((char**)arr->entries)[(u64)idx] = (char*)corner;
                        }
                    }
                }
                Functor_14123a350 f;
                f.vtbl = vtbl_1417efb40;
                f.arr = &Q;
                u32 idx = BSTArrayBase_AddUninitialized(&Q.size, &f, Q.cap, 8);
                if (idx != 0xFFFFFFFFu)
                    ((u64*)Q.data)[(u64)idx] = entryObj;
            }
            ++i;
            E = (Struct_14123a350_E*)this->triangles;
        } while (i < (u32)E->entryCount);
    }
    FreeArr_14123a350(&Q);
    FreeArr_14123a350(&P);
}

// sub_14123a7f0  name: BSPathSmootherPOVSearch::AddGoalPOVsForGoalsOnNavMeshEdge  // src: FO4_PDB (order: between 141238b70 and 14123bfb0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 3315, here 3274)
// sub_14123a7f0: builds the corner nodes for the two end points of a path request. Each side (start: handle
// a1+0x1b0 / u16 a1+0x1b8 / point a1+0x1c0, nodes pushed on the scrap pointer array a1+0x280; goal: handle a1+0x1d0 /
// u16 a1+0x1d8 / point a1+0x1e0, array a1+0x2a0) snaps its point (sub_1411e3a50), asks the global navmesh service
// (DAT_1431ec8d8, sub_1411b9d40) for a polygon list within radius height+5, and if that works adds three type 8/9
// ramp nodes (sub_14123ea50 gives the direction) plus two type 6/7 side nodes offset along up x (point - edge).
// The scratch arrays and the add-ref'd handles are released at the end, goal side first.
void BSPathSmootherPOVSearch::AddGoalPOVsForGoalsOnNavMeshEdge() {
    SKD_FN(14123a7f0);
    float radius = this->request->actorAttributes.radius + 5.0f;  // src: GUESS (medium)
    Side L;  // src: GUESS (medium)
    Side R;  // src: GUESS (medium)
    DoSide((char*)this, 0x1B0, 0x1C0, 0x280, 8, 6, radius, &L);
    DoSide((char*)this, 0x1D0, 0x1E0, 0x2A0, 9, 7, radius, &R);
    FreeArr_14123a7f0(&R.arr);
    ReleaseHandle(R.handle);
    FreeArr_14123a7f0(&L.arr);
    ReleaseHandle(L.handle);
}

// sub_14123b640  name: BSPathSmootherPOVSearch::AddIntersectingPOVsAsBadNodes  // src: LE_MAP (?AddIntersectingPOVsAsBadNodes@BSPathSmootherPOVSearch@@AAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14123b640: filters navmesh links/edges by endpoint distance and sphere bounds
bool BSPathSmootherPOVSearch::RemoveShortOrBlockedEdges() {
    SKD_FN(14123b640);
    BSPathingRequest* navCtx = (BSPathingRequest*)*(char**)&this->request;  // src: GUESS (low)
    EdgeArray* edges = *(EdgeArray**)&this->edges;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)

    // Endpoint cutoff derived from the nav context radius at +0xC0
    float baseRadius = navCtx->actorAttributes.radius;  // src: GUESS (medium)
    float minEdgeDist = (baseRadius + baseRadius) + 10.0f;  // src: GUESS (medium)
    float minEdgeDistSq = minEdgeDist * minEdgeDist;  // src: GUESS (medium)

    if (edges->count > 0) {
        do {
            V3_1411df7f0 startPt;  // src: GUESS (medium)
            *(uint64_t*)&startPt.x = 0;
            startPt.z = 0.0f;

            V3_1411df7f0 endPt;  // src: GUESS (medium)
            *(uint64_t*)&endPt.x = 0;
            endPt.z = 0.0f;

            EdgeEntry* data = edges->data;  // src: GUESS (medium)
            BSNavmesh_GetEdgeVertices_df7f0(data[i].mesh, data[i].tri, data[i].c, &startPt, &endPt);

            float dx = startPt.x - endPt.x;  // src: GUESS (medium)
            float dy = startPt.y - endPt.y;  // src: GUESS (medium)
            float dz = startPt.z - endPt.z;  // src: GUESS (medium)

            // Edge shorter than the cutoff: drop it
            if ((dy * dy + dx * dx) + dz * dz < minEdgeDistSq) {
                EdgeArray* curArr = *(EdgeArray**)&this->edges;  // src: GUESS (medium)
                BSScrapArray_FindOrPushUnique(this->badNodes, &curArr->data[i]);
                result = true;
            } else {
                bool removed = false;  // src: GUESS (medium)
                unsigned int j = 0;  // src: GUESS (medium)
                // Test both endpoints against each type-5 bound sphere
                while (j < this->avoidNodePOVsBuffer.size) {
                    BoundObj* b = (*(BoundObj***)&this->avoidNodePOVsBuffer.data)[j];  // src: GUESS (medium)
                    if (b->type == 5) {
                        float bx = b->x;  // src: GUESS (medium)
                        float by = b->y;  // src: GUESS (medium)
                        float bz = b->z;  // src: GUESS (medium)

                        float startDx = startPt.x - bx;  // src: GUESS (medium)
                        float startDy = startPt.y - by;  // src: GUESS (medium)
                        float startDz = startPt.z - bz;  // src: GUESS (medium)

                        float r = ((Struct_14123b640_x1A8*)(*(char**)&this->request))->radius + b->r + 5.0f;  // src: GUESS (medium)
                        float rSq = r * r;  // src: GUESS (medium)

                        if ((startDy * startDy + startDx * startDx) + startDz * startDz < rSq) {
                            float endDx = endPt.x - bx;  // src: GUESS (medium)
                            float endDy = endPt.y - by;  // src: GUESS (medium)
                            float endDz = endPt.z - bz;  // src: GUESS (medium)

                            if ((endDy * endDy + endDx * endDx) + endDz * endDz < rSq) {
                                EdgeArray* curArr = *(EdgeArray**)&this->edges;  // src: GUESS (medium)
                                BSScrapArray_FindOrPushUnique(this->badNodes, &curArr->data[i]);
                                result = true;
                                removed = true;
                            }
                        }
                    }
                    ++j;
                    if (removed)
                        break;
                }
            }

            edges = *(EdgeArray**)&this->edges;
            ++i;
        } while (i < edges->count);
    }

    return result;
}

// sub_14123b930  name: BSPathSmootherPOVSearch::CheckAndAddNodeConnection  // src: FO4_PDB (order: between 141238b70 and 14123bfb0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1956, here 1644)
// sub_14123b930: evaluates navigation edge transitions and appends valid path nodes
// locals: src: GUESS (confidence: medium) (named from their use)
bool BSPathSmootherPOVSearch::CheckAndAddNodeConnection(char* a2__p, char* object /* src: GUESS (low) */, int32_t* resultArray /* src: GUESS (medium) */) {
    PathSmootherPovSearchState* povSearchState = (PathSmootherPovSearchState*)a2__p;
    SKD_FN(14123b930);
    Struct_14123f6f0* searchState = (Struct_14123f6f0*)&povSearchState->currentNode;
    Struct_14123b930_v7* unk18 = (Struct_14123b930_v7*)((Struct_14123b930_a2*)povSearchState)->currentLocation;
    int32_t* unk08 = (int32_t*)povSearchState->currentNode;
    Struct_14123b930_v9* unk80 = (Struct_14123b930_v9*)povSearchState->unk80;
    if (unk80)
        unk80 = (Struct_14123b930_v9*)unk80->next;

    int32_t edgeSide = *unk08;
    int32_t savedEdgeSide = edgeSide;
    bool fromStart = (edgeSide == 2);
    bool endsAtGoal = (*(int32_t*)object == 3);

    if ((int32_t*)object == unk08 || object == (char*)unk80)
        return true;

    ISmoothingRayValidator* checker = (ISmoothingRayValidator*)*(void**)&this->rayValidator;
    if (!((bool (*)(void*, int32_t*))(*(ISmoothingRayValidator_vtbl**)checker)->ValidateZDelta)(checker, unk08))
        return true;

    uint64_t recordKey;
    BSPathingRequest* obj1A8 = (BSPathingRequest*)*(void**)&this->request;
    obj1A8->FillPathingRecord((Struct_1411cbfd0*)(&recordKey));

    float radius = obj1A8->actorAttributes.radius;
    uint64_t requestKey = this->preferredRayCast;

    CtxInfo ctxInfo;
    ctxInfo.a = recordKey;
    ctxInfo.b = requestKey;
    ctxInfo.c = radius * kFloat_0p990099 + kFloat_4p950495;

    HitResult hits[16];
    unsigned int edgeCount = FindValidTangents(searchState, unk18, (unsigned int*)object, hits);
    unsigned long long noEdges = (edgeCount == 0);
    bool noEdgesFound = (edgeCount == 0);

    if (edgeCount) {
        float* cursor = &hits[0].dx + 2;
        u64 remaining = edgeCount;
        float scale10 = kFloat_0p1;

        do {
            float* segmentStart = AngleSinCos_AngleSinCos0;
            if (edgeSide != 2)
                segmentStart = &unk18->startPoint;

            uint32_t triangleRef = searchState->dir;
            SegInfo segInfo;
            segInfo.a = segmentStart[0];
            segInfo.b = segmentStart[1];
            float segmentC = cursor[-4];
            segInfo.c = segmentC;
            float unk1C = cursor[-3];
            segInfo.d = unk1C;
            segInfo.e = triangleRef;

            PointInfo pointInfo;
            pointInfo.f0 = unk18->navmesh;
            pointInfo.f8 = unk18->triangleIndex;
            pointInfo.f10 = unk18->unk48;
            pointInfo.x = unk18->positionX;
            pointInfo.y = unk18->positionY;
            pointInfo.z = unk18->positionZ;

            bool arcOk = true;
            if (edgeSide == 2) {
                pointInfo.f0 = *(uint64_t*)&this->startTriLocationNavMesh;
                pointInfo.f8 = this->startTriLocationTriangle;
                pointInfo.f10 = 0xFFFFFFFF;
                float* p1C0 = (float*)&this->startTriLocationLocation.x;
                pointInfo.x = p1C0[0];
                pointInfo.y = p1C0[1];
                pointInfo.z = p1C0[2];
                BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)pointInfo.f0, pointInfo.f8, p1C0, &pointInfo.z);
            }

            PointInfo startInfo = pointInfo;

            if (edgeSide != 2) {
                bool passedArcAgainstNavMesh = PathSmootherActorWidthCast_CheckArcAgainstNavMesh(&ctxInfo, &pointInfo, unk08 + 1, &segInfo, &startInfo);
                void* observer = this->tracker;  // src: GUESS (low) (told about every arc tested)
                if (observer)
                    ((void (*)(void*, int*, SegInfo*, unsigned int))(*(BSPathSmootherObserver_vtbl**)observer)->VisitArc)(observer, unk08 + 1, &segInfo, passedArcAgainstNavMesh);  // class: GUESS (confidence: low) (read, not recorded)

                if (passedArcAgainstNavMesh) {
                    void* chk = *(void**)&this->rayValidator;
                    if (((bool (*)(void*, int*, PointInfo*))(*(const ISmoothingRayValidator_vtbl**)chk)->ValidateCastResult)(chk, unk08, &startInfo))
                        arcOk = true;
                    else
                        arcOk = false;
                } else {
                    arcOk = false;
                }
                edgeSide = savedEdgeSide;
            }

            PointInfo endInfo;
            *(uint64_t*)&endInfo.x = 0;
            endInfo.z = 0.0f;
            float costB = 0.0f;
            float costA = 0.0f;

            if (arcOk) {
                float unk24 = cursor[-1];
                float scaledY = unk24 * ((Struct_14123b930_a3*)object)->radius;
                float unk20 = cursor[-2];
                float targetPos[4];
                targetPos[0] = (unk20 * ((Struct_14123b930_a3*)object)->radius) + ((Struct_14123b930_a3*)object)->positionX;
                targetPos[1] = scaledY + ((Struct_14123b930_a3*)object)->positionY;
                targetPos[2] = ((Struct_14123b930_a3*)object)->positionZ;

                bool crossesSpecial = false;
                bool atEntry = false;
                int32_t edgeType = *unk08;
                if (edgeType == 2) {
                    if (*(int32_t*)object == 6) {
                        crossesSpecial = true;
                        if (*(int32_t*)cursor == 0)
                            atEntry = true;
                    }
                } else if (edgeType == 7 && *(int32_t*)object == 3) {
                    crossesSpecial = true;
                    if (*(int32_t*)cursor == 0)
                        atEntry = true;
                }

                bool atExit = (crossesSpecial && *(int32_t*)cursor == 1);

                bool tripleOk = PathSmootherActorWidthCast_TripleCheckSegmentAgainstNavMesh(&ctxInfo, &startInfo, targetPos, &endInfo, fromStart, endsAtGoal, atEntry, atExit, &costB);
                void* trackerRef = this->tracker;
                if (trackerRef)
                    ((void (*)(void*, float*, float*, unsigned int))(*(BSPathSmootherObserver_vtbl**)trackerRef)->VisitSegment)(trackerRef, &startInfo.x, targetPos, tripleOk);  // class: GUESS (confidence: low) (read, not recorded)

                if (tripleOk) {
                    void* chk = *(void**)&this->rayValidator;
                    if (((bool (*)(void*, char*, PointInfo*))(*(const ISmoothingRayValidator_vtbl**)chk)->ValidateCastResult)(chk, object, &endInfo)) {
                        bool doubleOk = (edgeSide == 2) || PathSmootherActorWidthCast_DoubleCheckArcAgainstNavMesh(&ctxInfo, &pointInfo, unk08 + 1, &segInfo);
                        void* trackerObserver = this->tracker;
                        if (trackerObserver)
                            ((void (*)(void*, int*, SegInfo*, unsigned int))(*(BSPathSmootherObserver_vtbl**)trackerObserver)->VisitArc)(trackerObserver, unk08 + 1, &segInfo, doubleOk);  // class: GUESS (confidence: low) (read, not recorded)

                        if (doubleOk && BSPathSmootherPOVSearch_CheckSegmentAgainstAvoidNodes(this, searchState->POV, object, &startInfo.x, &endInfo.x, &costA)) {
                            float fRes = GetArcLength(&segInfo.a, ((Struct_14123b930_v8*)unk08)->radius);
                            float totalCost = fRes * ((Struct_14123b930_v8*)unk08)->costMultiplier + povSearchState->costToCurrentNode /* retail: mov rax,[rbp+0x128] (a2 home); addss xmm2,[rax] */ + (costA + costB) * ((Struct_14123b930_a3*)object)->costMultiplier;

                            noEdges = 0;
                            int32_t idx = *(int32_t*)cursor;
                            struct {
                                char* p;
                                int32_t i;
                                int32_t pad;
                            } nodeKey = {object, idx, 0};
                            unsigned long long heapAndInfo[2] = {(unsigned long long)((char*)&this->nodeHeap), (unsigned long long)&nodeKey};

                            int pathResult = AStarSearch_GetOrCreateAStarNode(((char*)this), (unsigned long long)(object + idx), totalCost, heapAndInfo, &noEdges);
                            Struct_14123b930_v42* savedNoEdges = (Struct_14123b930_v42*)noEdges;
                            if (pathResult == 0) {
                                float* goalRecord = *(float**)&this->goalPov;
                                float dz = ((Struct_14123b930_a3*)object)->positionZ - goalRecord[3];
                                float dy = ((Struct_14123b930_a3*)object)->positionY - goalRecord[2];
                                float dx = ((Struct_14123b930_a3*)object)->positionX - goalRecord[1];
                                float distSq = dx * dx + dy * dy + dz * dz;
                                savedNoEdges->estimatedCost = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) * scale10;
                            } else if (pathResult != 1) {
                                noEdgesFound = true;
                                *(uint8_t*)&noEdges = 1;
                                goto next_iter;
                            }

                            savedNoEdges->startNavmesh = startInfo.f0;
                            savedNoEdges->startTriangle = startInfo.f8;
                            savedNoEdges->unk38 = startInfo.f10;
                            savedNoEdges->startX = startInfo.x;
                            savedNoEdges->startY = startInfo.y;
                            savedNoEdges->startZ = startInfo.z;

                            savedNoEdges->endNavmesh = endInfo.f0;
                            savedNoEdges->endTriangle = endInfo.f8;
                            savedNoEdges->unk60 = endInfo.f10;
                            savedNoEdges->endX = endInfo.x;
                            savedNoEdges->endY = endInfo.y;
                            savedNoEdges->endZ = endInfo.z;

                            savedNoEdges->segmentC = segmentC;
                            savedNoEdges->tangentY = unk1C;
                            savedNoEdges->directionX = unk20;
                            savedNoEdges->directionY = unk24;

                            unsigned int slot;
                            {
                                IAllocatorFunctor func(resultArray);
                                slot = BSTArrayBase_AddUninitialized((unsigned*)&((Struct_14123b930_a4*)resultArray)->entryCount[0], &func, *resultArray & 0x7FFFFFFF, 8);
                            }
                            if (slot != 0xFFFFFFFF) {
                                char** arrData = (char**)&((Struct_14123b930_a4*)resultArray)->entries;
                                if (*resultArray >= 0)
                                    arrData = (char**)((Struct_14123b930_a4*)resultArray)->entries;
                                arrData[slot] = (char*)savedNoEdges;
                            }

                            noEdgesFound = true;
                            *(uint8_t*)&noEdges = 1;
                            goto next_iter;
                        }
                    }
                }
            }
            noEdgesFound = (uint8_t)noEdges;
        next_iter:
            cursor += 5;
            edgeSide = savedEdgeSide;
        } while (--remaining != 0);
    }
    return noEdgesFound;
}

// sub_14123c050  name: BSPathSmootherPOVSearch::CheckSegmentAgainstAvoidNodes  // src: LE_MAP (?CheckSegmentAgainstAvoidNodes@BSPathSmootherPOVSearch@@AAE_NABUBSPathSmootherPOV@@0ABVNiPoint3@@1AAM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14123c050: path-segment cost against the corner nodes of a path request (a1+0x268 pointer array, count at
// a1+0x278). The segment segFrom -> segTo is tested against every node's disc (sub_1411fc300); for each hit the tangent
// geometry (sub_1411fc6c0 result type 0..5) yields four points F/S/T/E on the segment and the node discs, and
// the cost excess of going around the node ((|F-S| + |T-E| + penalty) * node weight - |E-F|) is accumulated into
// *costOut. Returns false when a type-5 node blocks the segment between the corner nodes nodeA and nodeB.
bool BSPathSmootherPOVSearch::CheckSegmentAgainstAvoidNodes(char* nodeA /* src: GUESS (medium) */, char* nodeB /* src: GUESS (medium) */, float* segFrom /* src: GUESS (medium) */, float* segTo /* src: GUESS (medium) */, float* costOut /* src: GUESS (medium) */) {
    SKD_FN(14123c050);
    bool ok = true;
    float dz = segTo[2] - segFrom[2];
    float dx = segTo[0] - segFrom[0];
    float dy = segTo[1] - segFrom[1];
    *costOut = 0.0f;
    float seg[6];
    seg[0] = segFrom[0];
    seg[1] = segFrom[1];
    seg[2] = segFrom[2];
    seg[3] = segTo[0];
    seg[4] = segTo[1];
    seg[5] = segTo[2];
    if (dy * dy + dx * dx < 0.1f)
        return true;
    if (this->avoidNodePOVsBuffer.size == 0)
        return true;

    unsigned idx = 0;
    do {
        if (!ok)
            break;
        Struct_14123c050_n* n = (Struct_14123c050_n*)((char**)(*(char**)&this->avoidNodePOVsBuffer.data))[(unsigned long long)idx];
        if (n && (char*)n != nodeA && (char*)n != nodeB) {
            bool take = false;
            if (BSNavmeshMath_DoCircleAndSegmentIntersect(&n->positionX, n->radius, segFrom, segTo)) {
                if (n->kind != 5) {
                    ok = true;
                } else {
                    int typeA = *(int*)nodeA;
                    int typeB = *(int*)nodeB;
                    if ((typeA == 2 && typeB == 8) || (typeB == 3 && typeA == 9) ||
                        (typeA == 8 && ((Struct_14123c050_a2*)nodeA)->avoidNode == nodeB) || (typeB == 9 && ((Struct_14123c050_a2*)nodeB)->avoidNode == nodeA))
                        ok = true;
                    else
                        ok = false;
                }
                take = ok;
            }
            if (take) {
                float nodeCopy[4];
                nodeCopy[0] = n->positionX;
                nodeCopy[1] = n->positionY;
                nodeCopy[2] = n->positionZ;
                nodeCopy[3] = n->radius;
                int R[12];
                BSNavmeshMath_CircleSegmentIntersection(nodeCopy, seg, R);
                float* Rf = (float*)R;

                float D0 = NiPoint3_ZERO;
                float D1 = g_HighProcessData_ctor_float;
                float D2 = g_HighProcessData_ctor_float_2;
                float Fx = D0, Fy = D1, Fz = D2;
                float Sx = D0, Sy = D1, Sz = D2;
                float Tx = D0, Ty = D1, Tz = D2;
                float Ex = D0, Ey = D1, Ez = D2;
                float tangentAx = 0.0f, q1 = 0.0f, q2 = 0.0f, q3 = 0.0f;
                float nx = n->positionX;
                float ny = n->positionY;
                float nz = n->positionZ;
                float nr = n->radius;
                bool skip = false;

                switch (R[0]) {
                case 0:
                case 3:
                    skip = true;
                    break;
                case 1: {
                    Fx = segFrom[0];
                    Fy = segFrom[1];
                    float v[3];
                    v[0] = Fx - nx;
                    v[1] = Fy - ny;
                    v[2] = 0.0f;
                    float dxr, dyr;
                    if (v[1] * v[1] + v[0] * v[0] > 0.010000001f) {
                        NiPoint3_Unitize(v);
                        dxr = v[0];
                        dyr = v[1];
                    } else {
                        dxr = 1.0f;
                        dyr = 0.0f;
                    }
                    Fz = segFrom[2];
                    Sx = nr * dxr + nx;
                    Sy = nr * dyr + ny;
                    Sz = nz;
                    float tangentLen = Rf[4];
                    Ty = tangentLen * dy + Fy;
                    Tx = tangentLen * dx + Fx;
                    Tz = tangentLen * dz + Fz;
                    Ex = Tx;
                    Ey = Ty;
                    Ez = Tz;
                    tangentAx = dxr;
                    q1 = dyr;
                    q2 = Rf[2];
                    q3 = Rf[3];
                    break;
                }
                case 2: {
                    float v[3];
                    v[0] = segTo[0] - nx;
                    v[1] = segTo[1] - ny;
                    v[2] = 0.0f;
                    float dxr, dyr;
                    if (v[1] * v[1] + v[0] * v[0] > 0.010000001f) {
                        NiPoint3_Unitize(v);
                        dxr = v[0];
                        dyr = v[1];
                    } else {
                        dxr = 1.0f;
                        dyr = 0.0f;
                    }
                    float tangentLen = Rf[4];
                    Fx = tangentLen * dx + segFrom[0];
                    Fy = tangentLen * dy + segFrom[1];
                    Fz = tangentLen * dz + segFrom[2];
                    Sx = Fx;
                    Sy = Fy;
                    Sz = Fz;
                    Ty = nr * dyr + ny;
                    Tx = nr * dxr + nx;
                    Tz = nz;
                    Ex = segTo[0];
                    Ey = segTo[1];
                    Ez = segTo[2];
                    tangentAx = Rf[2];
                    q1 = Rf[3];
                    q2 = dxr;
                    q3 = dyr;
                    break;
                }
                case 4: {
                    float tangentLen = Rf[4];
                    float typeA = Rf[8];
                    Fx = tangentLen * dx + segFrom[0];
                    Fy = tangentLen * dy + segFrom[1];
                    Fz = tangentLen * dz + segFrom[2];
                    Sx = Fx;
                    Sy = Fy;
                    Sz = Fz;
                    Tx = typeA * dx + segFrom[0];
                    Ty = typeA * dy + segFrom[1];
                    Tz = typeA * dz + segFrom[2];
                    Ex = Tx;
                    Ey = Ty;
                    Ez = Tz;
                    tangentAx = Rf[2];
                    q1 = Rf[3];
                    q2 = Rf[6];
                    q3 = Rf[7];
                    break;
                }
                case 5: {
                    Fx = segFrom[0];
                    Fy = segFrom[1];
                    Fz = segFrom[2];
                    float v[3];
                    v[0] = Fx - nx;
                    v[1] = Fy - ny;
                    v[2] = 0.0f;
                    float d1x, d1y;
                    if (v[1] * v[1] + v[0] * v[0] > 0.010000001f) {
                        NiPoint3_Unitize(v);
                        d1x = v[0];
                        d1y = v[1];
                    } else {
                        d1x = 1.0f;
                        d1y = 0.0f;
                    }
                    Sx = nr * d1x + nx;
                    Sy = nr * d1y + ny;
                    Sz = nz;
                    v[0] = segTo[0] - nx;
                    v[1] = segTo[1] - ny;
                    v[2] = 0.0f;
                    float d2x, d2y;
                    if (v[1] * v[1] + v[0] * v[0] > 0.010000001f) {
                        NiPoint3_Unitize(v);
                        d2x = v[0];
                        d2y = v[1];
                    } else {
                        d2x = 1.0f;
                        d2y = 0.0f;
                    }
                    Tx = nr * d2x + nx;
                    Ty = nr * d2y + ny;
                    Tz = nz;
                    Ex = segTo[0];
                    Ey = segTo[1];
                    Ez = segTo[2];
                    tangentAx = d1x;
                    q1 = d1y;
                    q2 = d2x;
                    q3 = d2y;
                    break;
                }
                default:
                    break;
                }

                if (!skip) {
                    Rec5 tangentRecA;
                    Rec5 tangentRecB;
                    tangentRecA.q0 = tangentAx;
                    tangentRecA.q1 = q1;
                    tangentRecA.q2 = q2;
                    tangentRecA.q3 = q3;
                    tangentRecA.flag = 0;
                    tangentRecB.q0 = tangentAx;
                    tangentRecB.q1 = q1;
                    tangentRecB.q2 = q2;
                    tangentRecB.q3 = q3;
                    tangentRecB.flag = 1;
                    float distA = GetArcLength((float*)&tangentRecA, nr);
                    float distB = GetArcLength((float*)&tangentRecB, nr);
                    float minTangentDist = distB < distA ? distB : distA;
                    if (distA > 10.0f && distB > 10.0f && (*(int*)nodeA != 2 || *(int*)nodeB != 5))
                        minTangentDist = distB > distA ? distB : distA;
                    float penalty = minTangentDist > 1.0f ? minTangentDist : 1.0f;
                    float r2sq = nr * nr;
                    bool startInside = false;
                    if (*(int*)nodeA == 5) {
                        float ey = ((Struct_14123c050_a2*)nodeA)->positionY - ny;
                        float ex = ((Struct_14123c050_a2*)nodeA)->positionX - nx;
                        float ez = ((Struct_14123c050_a2*)nodeA)->positionZ - nz;
                        startInside = (ey * ey + ex * ex) + ez * ez < r2sq;
                    }
                    bool endInside = false;
                    if (*(int*)nodeB == 5) {
                        float ey = ((Struct_14123c050_a2*)nodeB)->positionY - ny;
                        float ex = ((Struct_14123c050_a2*)nodeB)->positionX - nx;
                        float ez = ((Struct_14123c050_a2*)nodeB)->positionZ - nz;
                        endInside = (ey * ey + ex * ex) + ez * ez < r2sq;
                    }
                    float chordLength = Dist(Ex, Ey, Ez, Fx, Fy, Fz);
                    float startArc = 0.0f;
                    if (!startInside)
                        startArc = Dist(Fx, Fy, Fz, Sx, Sy, Sz);
                    float endArc = 0.0f;
                    if (!endInside)
                        endArc = Dist(Ex, Ey, Ez, Tx, Ty, Tz);
                    if (startInside == endInside) {
                        if (startInside && endInside)
                            penalty = 0.0f;
                    } else {
                        penalty = penalty * 0.5f;
                    }
                    float excessCost = ((startArc + penalty) + endArc) * n->costMultiplier - chordLength;
                    if (excessCost > 0.0f)
                        *costOut = excessCost + *costOut;
                }
            }
        }
        idx = idx + 1;
    } while (idx < this->avoidNodePOVsBuffer.size);
    return ok;
}

// sub_14123d240  name: AStarSearch<BSPathSmootherPOVNode,BSPathSmootherPOVLink,12>::GetOrCreateAStarNode  // src: LE_MAP (matched by reading the code, confidence: high: finds the node by hash or creates it, returns new, improved or unchanged; LE map name)
int BSPathSmootherPOVSearch::GetOrCreateAStarNode(unsigned long long key /* src: GUESS (medium) */, float time /* src: GUESS (medium) */, unsigned long long* allocCtx /* src: GUESS (low) */, unsigned long long* outTask /* src: GUESS (medium) */) {
    SKD_FN(14123d240);
    unsigned long long keyCopy;  // src: GUESS (medium)
    unsigned keyHash;  // src: GUESS (medium)
    unsigned long long buckets;  // src: GUESS (medium)
    unsigned long long bucketIdx;  // src: GUESS (medium)
    Struct_14123d240_node* node;  // src: GUESS (medium)
    Struct_14123d240_payloadRef* payloadRef;  // src: GUESS (low)
    Struct_14021fd70* pool;  // src: GUESS (low)
    unsigned long long payloadValue;  // src: GUESS (low)
    int payloadInt;  // src: GUESS (low)
    unsigned long long chunkCur;  // src: GUESS (low)
    Struct_14123d240_newTask* newTask;  // src: GUESS (medium)
    Struct_14123d240_existingTask* existingTask;  // src: GUESS (medium)
    u64* prevLink;  // src: GUESS (low)
    Struct_14123d240_nextLink* nextLink;  // src: GUESS (low)

    keyCopy = key;
    BSCRC32_CRC_8Bytes(&keyHash, key);
    buckets = this->nodeMapEntries;
    if (!buckets)
        goto LABEL_5;
    bucketIdx = keyHash & (unsigned)((int)this->nodeMapCapacity - 1);
    if (((Struct_14123d240_unk10_el*)buckets)[bucketIdx].next == 0)
        goto LABEL_5;
    node = (Struct_14123d240_node*)&((Struct_14123d240_unk10_el*)buckets)[bucketIdx];
    while (node->key != key) {
        node = (Struct_14123d240_node*)node->next;
        if ((unsigned long long*)node == (unsigned long long*)(*(void**)&this->nodeMapSentinel))
            goto LABEL_5;
    }
    existingTask = (Struct_14123d240_existingTask*)node->existingTask;
    *outTask = (unsigned long long)existingTask;
    if (time < existingTask->cost) {
        // Earlier time wins: unlink the task from its queue and re-set its time.
        prevLink = (u64*)existingTask->link;
        if (prevLink)
            *prevLink = existingTask->nextQueued;
        nextLink = (Struct_14123d240_nextLink*)existingTask->nextQueued;
        if (nextLink)
            nextLink->prevLink = (unsigned long long)existingTask->link;
        existingTask->link = 0;
        existingTask->nextQueued = 0;
        *(float*)*outTask = time;
        return 1;
    }
    return 2;

LABEL_5:
    payloadRef = (Struct_14123d240_payloadRef*)((Struct_14123d240_a3*)allocCtx)->nodeKey;
    pool = (Struct_14021fd70*)allocCtx[0];
    payloadValue = payloadRef->payloadValue;
    payloadInt = payloadRef->payloadInt;
    chunkCur = (unsigned long long)pool->lastPage;
    if (!chunkCur || (newTask = (Struct_14123d240_newTask*)pool->nextFreeSlot, (unsigned long long)newTask == chunkCur + 0x13000)) {
        // Current chunk is full or missing: reuse a free chunk or allocate a new one.
        newTask = (Struct_14123d240_newTask*)pool->freePages;
        if (newTask)
            *(unsigned long long*)&pool->freePages = newTask->nextChunk;
        else
            newTask = (Struct_14123d240_newTask*)DefaultAllocator_Allocate(pool, 0x13008);
        newTask->nextChunk = 0;
        *(unsigned long long*)pool->pageTailLink = (unsigned long long)newTask;
        *(unsigned long long*)&pool->pageTailLink = (unsigned long long)&newTask->nextChunk;
        pool->lastPage = newTask;
        pool->nextFreeSlot = newTask;
        if (!pool->firstElement)
            pool->firstElement = newTask;
    }
    ++pool->elementCount;
    pool->nextFreeSlot = &newTask->remainingNodes;
    newTask->cost = 0;
    newTask->payloadValue = payloadValue;
    newTask->payloadInt = payloadInt;
    newTask->unk40 = 0;
    newTask->unk48 = 0;
    newTask->unk68 = 0;
    newTask->unk70 = 0;
    newTask->unk80 = 0;
    newTask->prevLink = 0;
    newTask->nextQueued = 0;
    *outTask = (unsigned long long)newTask;
    newTask->key = key;
    *(float*)*outTask = time;
    BSTScatterTable_SetAt_3d7a0((char*)((Struct_14123d240_this*)this)->nodeMap, &keyCopy, outTask, &keyHash);
    return 0;
}

// sub_14123e800  name: TimedEventQueue::Update  // src: GUESS (confidence: medium) (20 time-bucketed sorted lists, inserts nodes by end time, pops next node, vcall gate)
// sub_14123e800: update the timed-node queue for self (vtable dispatch, sorted-bucket insert, pick next node); returns true when the first vcall succeeds.
bool BSPathSmootherPOVSearch::Update() {
    SKD_FN(14123e800);
    if (this->IsGoalNode((void*)this->lastSearchedNode)) {
        this->bestNodeSoFar = this->lastSearchedNode;
        return true;
    }
    char* head = (char*)&this->connectedNodesData;  // src: GUESS (medium)
    if (this->connectedNodesCapacity >= 0)
        head = *(char**)head;
    if (head)
        this->connectedNodeCount = 0;
    this->GetNodeConnections((void*)this->lastSearchedNode, (void*)&this->connectedNodesCapacity);
    unsigned index = 0;  // src: GUESS (medium)
    if (this->connectedNodeCount) {
        while (1) {
            char* bucketBase = (char*)&this->connectedNodesData;  // src: GUESS (medium)
            if (this->connectedNodesCapacity >= 0)
                bucketBase = (char*)(*(void**)&this->connectedNodesData);
            Struct_14123e800_node* node = (Struct_14123e800_node*)*ARRAY_ELEMENT(char*, bucketBase, index);  // src: GUESS (medium)
            void** prevNode = (void**)node->bucketSlot;  // src: GUESS (medium)
            float startTime = node->startTime;  // src: GUESS (medium)
            float endTime = node->endTime;  // src: GUESS (medium)
            if (prevNode)
                *prevNode = node->nextNode;
            char** nextLink = (char**)&node->nextNode;  // src: GUESS (medium)
            Struct_14123e800_nextNode* nextNode = (Struct_14123e800_nextNode*)node->nextNode;  // src: GUESS (medium)
            if (nextNode)
                nextNode->prevLink = node->bucketSlot;
            node->bucketSlot = 0;
            *nextLink = 0;
            Struct_14123e800_cur* cur = (Struct_14123e800_cur*)(*(void**)&this->lastSearchedNode);  // src: GUESS (medium)
            if (cur->pathCost > startTime) {
                *(unsigned*)node = *(unsigned*)cur;
                cur = (Struct_14123e800_cur*)(*(void**)&this->lastSearchedNode);
            }
            if ((char*)cur->parent == (char*)node)
                break;
            float endKey = node->endTime + node->startTime;  // src: GUESS (medium)
            node->parent = cur;
            float rangeLimit = *(float*)&this->searchQueueMaxFitness;  // src: GUESS (medium)
            unsigned bucketIndex;  // src: GUESS (medium)
            if (endKey < rangeLimit)
                bucketIndex = (int)(long long)(float)((float)(19.0 / rangeLimit) * endKey);
            else
                bucketIndex = 0x13;
            void** bucketSlot = ARRAY_ELEMENT(void*, this, (bucketIndex + 0xF));  // src: GUESS (medium)
            Struct_14123e800_insertPos* insertPos = (Struct_14123e800_insertPos*)*bucketSlot;  // src: GUESS (medium)
            if ((*bucketSlot)) {
                Struct_14123e800_iter* iter = (Struct_14123e800_iter*)(*bucketSlot);  // src: GUESS (medium)
                do {
                    insertPos = (Struct_14123e800_insertPos*)iter;
                    if ((float)(iter->heuristic + iter->pathCost) >= endKey)
                        break;
                    bucketSlot = &iter->insertPos;
                    insertPos = (Struct_14123e800_insertPos*)iter->insertPos;
                    iter = (Struct_14123e800_iter*)insertPos;
                } while (insertPos);
                if (insertPos) {
                    insertPos->nextLink = nextLink;
                    insertPos = (Struct_14123e800_insertPos*)*bucketSlot;
                }
            }
            *nextLink = (char*)insertPos;
            node->bucketSlot = bucketSlot;
            *bucketSlot = node;
            if (endTime < ((Struct_14123e800_bestNodeSoFar*)(*(void**)&this->bestNodeSoFar))->heuristic)
                *(void**)&this->bestNodeSoFar = node;
            if (++index >= this->connectedNodeCount)
                goto LABEL_32;
        }
        *(void**)&this->lastSearchedNode = 0;
    }
LABEL_32: {
    char** bucketIter = (char**)this->openNodeBuckets;  // src: GUESS (medium)
    Struct_14123e800_popped* popped = 0;  // src: GUESS (medium)
    unsigned bucketCount = 0;  // src: GUESS (medium)
    while (!*bucketIter) {
        ++bucketCount;
        ++bucketIter;
        if (bucketCount >= 0x14)
            goto LABEL_40;
    }
    Struct_14123e800_nextInBucket* nextInBucket = (Struct_14123e800_nextInBucket*)((Struct_14123e800_bucketIter*)(*bucketIter))->next;  // src: GUESS (medium)
    popped = (Struct_14123e800_popped*)*bucketIter;
    char* newHead;  // src: GUESS (medium)
    if (nextInBucket) {
        nextInBucket->bucketIter = bucketIter;
        newHead = ((Struct_14123e800_bucketIter*)(*bucketIter))->next;
    } else {
        newHead = 0;
    }
    *bucketIter = newHead;
    popped->prevLink = 0;
    popped->next = 0;
LABEL_40:
    *(void**)&this->lastSearchedNode = popped;
    return !popped;
}
}

// sub_141238da0  name: BSPathSmootherPOVSearch::ClearPOVList  // src: FO4_PDB (order: between 141238b70 and 14123bfb0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 246, here 262)
// sub_141238da0: releases six sub-objects at +0x220..+0x2c0, then frees/zeroes the pointers at +0x2e0 and +0x2e8 via the heap manager.
void BSPathSmootherPOVSearch::ClearPOVList() {
    SKD_FN(141238da0);
    BSPathSmootherPOVSearch* self /* src: GUESS (high) */ = (BSPathSmootherPOVSearch*)this;
    try {
        ScrapArray_Clear_3ce60(&self->leftPOVs, true);
        ScrapArray_Clear_3ce60(&self->rightPOVs, true);
        ScrapArray_Clear_3ce60(&self->avoidNodePOVs, true);
        ScrapArray_Clear_3ce60(&self->startEdgeHelperPOVs, true);
        ScrapArray_Clear_3ce60(&self->goalEdgeHelperPOVs, true);
        ScrapArray_Clear_3ce60(&self->avoidNodeHelpers, true);
        unsigned long long oldPtrE0 = (*(unsigned long long*)&self->startPov);  // src: GUESS (low) pointer value read before release
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap manager lookup result
        heap->Deallocate(oldPtrE0);  // ScrapHeap::Deallocate
        (*(unsigned long long*)&self->startPov) = 0;
        unsigned long long oldPtrE8 = (*(unsigned long long*)&self->goalPov);  // src: GUESS (low) pointer value read before release
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap manager lookup result
        heap2->Deallocate(oldPtrE8);  // ScrapHeap::Deallocate
        (*(unsigned long long*)&self->goalPov) = 0;
    } catch (...) {
        throw;
    }
}

// sub_141238eb0  name: BSPathSmootherPOVSearch::AddStartPOV  // src: FO4_PDB (order: between 141238da0 and 141238fb0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 235, here 250)
// sub_141238eb0: lazy-init mgr, alloc 0x48 record into this+0x2e0, fill it, tail-call this+0x2f0 vfunc slot 1
void* BSPathSmootherPOVSearch::AddStartPOV() {
    SKD_FN(141238eb0);
    Struct_141238eb0_self* self /* src: GUESS (medium) */ = (Struct_141238eb0_self*)this;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (allocator returned by MemoryManager::GetThreadScrapHeap)
    u64* rec = heap->Allocate(0x48, 8);  // src: GUESS (medium) (0x48-byte record allocation)
    if (rec) {
        Struct_141238eb0_bytes* bytes = (Struct_141238eb0_bytes*)rec;  // src: GUESS (low) (byte-offset view of the record)
        bytes->povType = -1;
        bytes->positionX = NiPoint3_ZERO;
        bytes->positionY = g_HighProcessData_ctor_float;
        bytes->positionZ = g_HighProcessData_ctor_float_2;
        bytes->unk10 = 0;
        bytes->unk30 = 0x3f800000;
        (*(long long*)&bytes->unk34) = -1;
        bytes->unk40 = 0;
    } else {
        rec = 0;
    }
    self->startPov = rec;
    *(int*)rec = 2;
    Struct_141238eb0_ret* cur = (Struct_141238eb0_ret*)self->startPov;  // src: GUESS (low)
    cur->positionX = self->startX;
    cur->startY = self->startY;
    cur->positionZ = self->startZ;
    Struct_141238eb0_ret* ret = (Struct_141238eb0_ret*)self->startPov;  // src: GUESS (medium) (record stored at this+0x2e0)
    ret->unk10 = 0;
    char* listener = (char*)self->tracker;  // src: GUESS (medium) (callback object at this+0x2f0)
    if (listener)
        return (*(void* (**)(void*, void*))(*(char**)listener + 8))(listener, ((Struct_141238eb0_unk2E0*)self->startPov)->position);
    return ret;  // src: GUESS (low)
}

// sub_141239d30  name: BSPathSmootherPOVSearch::AddPOVsFromAvoidNodes  // src: FO4_PDB (order: between 141238fb0 and 14123a350; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2014, here 1554)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141239d30: for every 0x24-byte entry of the refcounted array at (a1->0x1a8)->0x98, allocate a 0x48-byte
// corner node on the scrap heap (type 4/5, position, radius = height + entry.f18 + 5.0), push it to the scrap
// pointer array at a1+0x260 and notify the listener at a1+0x2f0 (vtable slot 1); if the node radius disc covers
// the point at a1+0x1c0 (or a1+0x1e0) more than 0.01 away, spawn an extra node pushed to the array at a1+0x2c0.
void BSPathSmootherPOVSearch::AddPOVsFromAvoidNodes() {
    SKD_FN(141239d30);
    Struct_1407bb190* object = (Struct_1407bb190*)((PathingRequest*)this->request)->restrictions.avoidNodeArray;
    if (object) {
        _InterlockedIncrement((volatile long*)&object->refCount);
        for (u32 i = 0; i < (u32)object->avoidNodeCount; ++i) {
            Struct_141239d30_e* e = (Struct_141239d30_e*)((Struct_141239d30_unk00_el*)object->avoidNodes)[(u64)i].avoidNode;
            Struct_141239d30_v8* avoidNode = (Struct_141239d30_v8*)NewNode_141239d30();
            avoidNode->kind = (e->kind == 2) + 4;
            *(u32*)&avoidNode->positionX = e->positionX;
            *(u32*)&avoidNode->positionY = e->positionY;
            *(u32*)&avoidNode->positionZ = e->positionZ;
            avoidNode->avoidRadius = (((PathingRequest*)this->request)->actorAttributes.radius + e->radius) + 5.0f;
            PushPtr_141239d30((char*)&this->avoidNodePOVs, (char*)avoidNode);
            void* lst = this->tracker;
            if (lst)
                ((void (*)(void*, void*))(*(const BSPathSmootherObserver_vtbl**)lst)->VisitNode)(lst, &avoidNode->positionX);  // class: GUESS (confidence: medium) (read, not recorded)

            float unk04 = avoidNode->positionX;
            float deltaX = this->startTriLocationLocation.x - unk04;
            float unk08 = avoidNode->positionY;
            float deltaY = this->startTriLocationLocation.y - unk08;
            float unk0C = avoidNode->positionZ;
            float deltaZ = this->startTriLocationLocation.z - unk0C;
            float distanceSquared = deltaY * deltaY + deltaX * deltaX;
            float unk10 = avoidNode->avoidRadius;
            if (distanceSquared < unk10 * unk10) {
                bool go = true;
                if (!(distanceSquared > 0.010000001f)) {
                    deltaX = this->goalTriLocationLocation.x - unk04;
                    deltaY = this->goalTriLocationLocation.y - unk08;
                    deltaZ = this->goalTriLocationLocation.z - unk0C;
                    distanceSquared = deltaY * deltaY + deltaX * deltaX;
                    go = distanceSquared > 0.010000001f;
                }
                if (go) {
                    float radiusScale = unk10 / sqrtss__141239d30(distanceSquared);
                    float offsetX = radiusScale * deltaX;
                    float offsetY = radiusScale * deltaY;
                    float offsetZ = radiusScale * deltaZ;
                    Struct_141239d30_v38* cornerNode = (Struct_141239d30_v38*)NewNode_141239d30();
                    cornerNode->kind = 8;
                    float cornerZ = offsetZ + avoidNode->positionZ;
                    float cornerY = offsetY + avoidNode->positionY;
                    cornerNode->positionX = offsetX + avoidNode->positionX;
                    cornerNode->positionY = cornerY;
                    cornerNode->positionZ = cornerZ;
                    cornerNode->radius = 0;
                    cornerNode->avoidNode = avoidNode;
                    PushPtr_141239d30((char*)&this->avoidNodeHelpers, (char*)cornerNode);
                }
            }

            float goalDeltaX = this->goalTriLocationLocation.x - avoidNode->positionX;
            float goalDeltaY = this->goalTriLocationLocation.y - avoidNode->positionY;
            float goalDeltaZ = this->goalTriLocationLocation.z - avoidNode->positionZ;
            float goalDistSq = goalDeltaY * goalDeltaY + goalDeltaX * goalDeltaX;
            float avoidRadius = avoidNode->avoidRadius;
            if (goalDistSq < avoidRadius * avoidRadius) {
                avoidNode->kind = 4;
                bool go = true;
                if (!(goalDistSq > 0.010000001f)) {
                    goalDeltaX = this->startTriLocationLocation.x - avoidNode->positionX;
                    goalDeltaY = this->startTriLocationLocation.y - avoidNode->positionY;
                    goalDeltaZ = this->startTriLocationLocation.z - avoidNode->positionZ;
                    goalDistSq = goalDeltaY * goalDeltaY + goalDeltaX * goalDeltaX;
                    go = goalDistSq > 0.010000001f;
                }
                if (go) {
                    float goalRadiusScale = avoidRadius / sqrtss__141239d30(goalDistSq);
                    float goalOffsetX = goalRadiusScale * goalDeltaX;
                    float goalOffsetY = goalRadiusScale * goalDeltaY;
                    float goalOffsetZ = goalRadiusScale * goalDeltaZ;
                    Struct_141239d30_v38* goalCornerNode = (Struct_141239d30_v38*)NewNode_141239d30();
                    goalCornerNode->kind = 9;
                    float goalCornerZ = goalOffsetZ + avoidNode->positionZ;
                    float goalCornerY = goalOffsetY + avoidNode->positionY;
                    goalCornerNode->positionX = goalOffsetX + avoidNode->positionX;
                    goalCornerNode->positionY = goalCornerY;
                    goalCornerNode->positionZ = goalCornerZ;
                    goalCornerNode->radius = 0;
                    goalCornerNode->avoidNode = avoidNode;
                    PushPtr_141239d30((char*)&this->avoidNodeHelpers, (char*)goalCornerNode);
                }
            }
        }
    }
    if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1) {
        Opaque_140715c20_listItems* unk00 = (Opaque_140715c20_listItems*)object->avoidNodes;
        u32* countPtr = &object->avoidNodeCount;
        if (unk00) {
            BSTArrayHeapAllocator_Deallocate(object);
            *countPtr = 0;
            unk00 = (Opaque_140715c20_listItems*)object->avoidNodes;
        }
        if (unk00) {
            BSTArrayHeapAllocator_Deallocate(object);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
        BSTArrayHeapAllocator_dtor(object);
        operator_delete_sized(object, 0x20);
    }
}

// sub_14123a6f0  name: BSPathSmootherPOVSearch::AddGoalPOV  // src: FO4_PDB (order: between 14123a350 and 14123a7f0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 235, here 250)
u64 BSPathSmootherPOVSearch::AddGoalPOV() {
    SKD_FN(14123a6f0);
    Struct_14123a6f0_owner* owner /* src: GUESS (low) */ = (Struct_14123a6f0_owner*)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0x48-byte allocation from the global memory manager's heap
    Struct_14123a6f0_block* block = (Struct_14123a6f0_block*)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Allocate(0x48, 8);  // src: GUESS (medium)
    Struct_14123a6f0_block* effectBlock;  // src: GUESS (medium)
    if (block) {
        block->povType = -1;
        block->positionX = NiPoint3_ZERO;
        block->positionY = g_HighProcessData_ctor_float;
        block->positionZ = g_HighProcessData_ctor_float_2;
        block->unk10 = 0;
        block->unk30 = 0x3f800000;
        (*(long long*)&block->unk34) = -1;
        block->unk40 = 0;
        effectBlock = block;
    } else {
        effectBlock = 0;
    }
    owner->goalPov = effectBlock;
    effectBlock->povType = 3;
    // owner+0x2e8 holds the effect block; fill its position from owner+0x1e0..0x1e8
    Struct_14123a6f0_pending* pending = (Struct_14123a6f0_pending*)owner->goalPov;  // src: GUESS (medium)
    pending->unk01 = 0;
    pending->positionX = owner->goalX;
    pending->goalY = owner->goalY;
    pending->positionZ = owner->goalZ;
    ((Struct_14123a6f0_unk2E8*)owner->goalPov)->unk10 = 0;
    char* sink = (char*)owner->tracker;  // src: GUESS (medium)
    if (sink)
        return (*(u64(**)(void*, char*))(*(char**)sink + 0x8))(sink, (char*)((Struct_14123a6f0_unk2E8*)owner->goalPov)->position);
    return (u64)owner->goalPov;
}
