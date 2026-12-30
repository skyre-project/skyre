// MovementAgentPathFollowerStandard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerStandard.h
#include "array_element.h"
#include "types/BSPathingCell.h"
#include "types/IMovementQueryPathFollowing__INodeVisitor.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/ICheckEndReachedFunctor.h"
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSPathingRequest.h"
#include "types/Struct_1411d8d80.h"
#include "types/MovementPathRecord.h"
#include "types/MovementControllerAI.h"
#include "types/IMovementState.h"
#include "types/MovementAgent.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/BSPathingStreamSimpleBufferRead.h"
#include "types/MovementControllerNPC.h"
#include <windows.h>
#include <string.h>
#include "types/IMovementPathManagerAgent.h"
#include <math.h>
#include "types/IMovementQueryPathFollowing.h"
#include "types/PathingStreamSaveGame.h"
#include "types/IMovementHandlerAgent.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/IPathFollowerState.h"
#include "types/PathFollowSteeringState.h"
#include "types/IMovementSelectIdle.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
#include "types/BSPathingSolution.h"
#include "types/Struct_MovementAgentPathFollowerStandard_unk90_el.h"

namespace {
// Struct_1411ce3d0_this_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411ce3d0_this_b {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411cdfd0_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411cdfd0_self_b {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1411ce120_self: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411ce120_self {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1411ce3d0_this: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1411ce3d0_this {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411ce3d0_pathingRequest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ce3d0_pathingRequest {
    unsigned char _pad_0[0x90];
    float unk90;  // 90
};
}

namespace {
// Struct_1411ce3d0_path: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411ce3d0_path {
    unsigned char _pad_0[0x80];
    int virtualNodeCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x8];
    int lastLoadedNodeIndex;  // 8C  src: GUESS (medium)
};
}

namespace {
// Struct_1411ce470_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411ce470_this {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411ce540_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411ce540_this {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411ce770_this: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411ce770_this {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411ce850_s_b: the fields this code uses; src: SHAPE (4 accesses, used as MovementAgentPathFollowerStandard by the code it comes from or goes to, field names from there)
struct Struct_1411ce850_s_b {
    unsigned char unk00[0x10];          // 00
    void* movementState;                        // 10
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_1411ce920_self_b: the fields this code uses; src: SHAPE (7 accesses, used as MovementAgentPathFollowerStandard by the code it comes from or goes to, field names from there)
struct Struct_1411ce920_self_b {
    unsigned char unk00[0x10];          // 00
    void* movementState;                        // 10
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_1411cea10_raw: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cea10_raw {
    void* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_1411cec20_this: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411cec20_this {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1411cf0b0_unkF8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cf0b0_unkF8 {
    unsigned char _pad_0[0x83];
    unsigned char flags;  // 83  src: GUESS (medium)
};
}

namespace {
// Struct_1411cf430_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cf430_self_b {
    char* unk00;                        // 00
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_1411cf510_follower_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411cf510_follower_b {
    char* owner;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];         // 08
};
}

namespace {
// Struct_1411cf510_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cf510_unkF0 {
    unsigned char _pad_0[0x88];
    float heightTolerance;  // 88  src: GUESS (medium)
};
}

namespace {
// Struct_1411cf510_pathPoints_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cf510_pathPoints_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1411cfe00_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411cfe00_self_b {
    void* unk00;                        // 00
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_1411cfe00_agentState: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411cfe00_agentState {
    unsigned char _pad_0[0x4C];
    float desiredSpeed;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x24];
    float acceleration;  // 74  src: GUESS (low)
    unsigned char _pad_78[0x4];
    float deltaTime;                        // 7C  src: GUESS (low)
    float deceleration;                        // 80  src: GUESS (low)
};
}
namespace {
// Struct_1411cd940_request: the fields this code uses; src: SHAPE (class not known)
struct Struct_1411cd940_request {
    unsigned char _pad_0[0x4];
    unsigned char unk04[4];  // 04
    unsigned char _pad_8[0xE0];
    unsigned char unkE8[8];  // E8
};
}

namespace {
// Struct_1411ce5b0_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ce5b0_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1411ce770_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ce770_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1411cee90_unk90_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cee90_unk90_el {
    unsigned char unk00[0x48];  // 00
};
}

namespace {
// Struct_1411cf000_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411cf000_p {
    unsigned char _pad_0[0x83];
    signed char flags;  // 83  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cf000_p) == 0x84, "Struct_1411cf000_p layout");
}

namespace {
// Struct_1411cf510_follower_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf510_follower_2 {
    unsigned char _pad_0[0xC4];
    unsigned char unkC4[0x4];  // C4  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411cf510_follower_2) == 0xC8, "Struct_1411cf510_follower_2 layout");
}

namespace {
// Struct_1411cf510_ownedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cf510_ownedRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cf510_ownedRef) == 0x10, "Struct_1411cf510_ownedRef layout");
}

namespace {
// Struct_1411db230_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411db230_p0 {
    unsigned char _pad_0[0x38];
    float tangent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411db230_p0) == 0x3C, "Struct_1411db230_p0 layout");
}

namespace {
// Struct_1411db230_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411db230_p1 {
    unsigned char _pad_0[0x38];
    float tangent;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411db230_p1) == 0x3C, "Struct_1411db230_p1 layout");
}

namespace {
struct Struct_1411ce850_target;
}
namespace {
// Struct_1411ce850_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ce850_s {
    unsigned char _pad_0[0xD8];
    float lastParameter;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x14];
    int state;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0xC];
    Struct_1411ce850_target* path;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ce850_s) == 0x108, "Struct_1411ce850_s layout");
}

namespace {
// Struct_1411cf000_unk100: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf000_unk100 {
    unsigned char _pad_0[0xA0];
    int unkA0;  // A0
};
static_assert(sizeof(Struct_1411cf000_unk100) == 0xA4, "Struct_1411cf000_unk100 layout");
}

namespace {
// Struct_1411cf0b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf0b0_a1 {
    unsigned char _pad_0[0xF8];
    char* request;                        // F8  src: GUESS (medium)
    void* path;                       // 100  src: GUESS (medium)
    unsigned char _pad_108[0x20];
    float stoppingParameter;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1411cf0b0_a1) == 0x130, "Struct_1411cf0b0_a1 layout");
}

namespace {
// Struct_1411cf1a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf1a0_self {
    unsigned char _pad_0[0xE8];
    unsigned char lock[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cf1a0_self) == 0xF0, "Struct_1411cf1a0_self layout");
}

namespace {
// Struct_1411cf510_follower: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf510_follower {
    unsigned char _pad_0[0xD0];
    float pathParameter;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
    void* goalReachedParameter;  // D8  src: GUESS (low) (field of MovementAgentPathFollowerStandard)
    unsigned char _pad_E0[0x8];
    unsigned int state;  // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x4];
    char* followerSettings;                        // F0  src: GUESS (low)
    char* pathSolution;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cf510_follower) == 0x100, "Struct_1411cf510_follower layout");
}

namespace {
// Struct_1411cf510_navPoint: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cf510_navPoint {
    unsigned char _pad_0[0x10];
    long long navMesh;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    unsigned short triangleIndex;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1411cf510_navPoint) == 0x30, "Struct_1411cf510_navPoint layout");
}

namespace {
// Struct_1411cfe00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cfe00_self {
    unsigned char _pad_0[0xD0];
    unsigned char lock[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cfe00_self) == 0xD8, "Struct_1411cfe00_self layout");
}

namespace {
struct Struct_1411cdfd0_cfg;
}
namespace {
// Struct_1411cdfd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cdfd0_self {
    unsigned char _pad_0[0xD4];
    float pathPointX;                        // D4  src: GUESS (medium)
    float pathPointY;                        // D8  src: GUESS (medium)
    float pathPointZ;                        // DC  src: GUESS (medium)
    unsigned char _pad_E0[0x10];
    unsigned char lastPointOnPath[0x8];  // F0  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (MovementAgentPathFollowerStandard::LastPointOnPath)
    unsigned int state;                  // F8  src: GUESS (low)
    unsigned char _pad_FC[0x4];
    Struct_1411cdfd0_cfg* cfg;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_1411cdfd0_self) == 0x108, "Struct_1411cdfd0_self layout");
}

namespace {
// Struct_1411ce920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ce920_self {
    unsigned char _pad_0[0xD8];
    float unkD8;  // D8
    unsigned char _pad_DC[0xC];
    unsigned char unkE8[0x8];           // E8  src: SHAPE (embedded object: address only)
    int unkF0;                          // F0
    unsigned char _pad_F4[0xC];
    void* unk100;  // 100
};
static_assert(sizeof(Struct_1411ce920_self) == 0x108, "Struct_1411ce920_self layout");
}

namespace {
// Struct_1411cf430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cf430_self {
    unsigned char _pad_0[0xCC];
    float pathPointX;                        // CC  src: GUESS (medium)
    float pathPointY;                        // D0  src: GUESS (medium)
    float pathPointZ;                        // D4  src: GUESS (medium)
    float lastParameter;                        // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x14];
    int followState;  // F0  src: GUESS (low)
    unsigned char _pad_F4[0xC];
    Struct_1411ce850_target* path;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cf430_self) == 0x108, "Struct_1411cf430_self layout");
}

// Opaque_1411ce850_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ce850_out;

// Opaque_1411ce920_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ce920_a3;

// Opaque_1411ceb40_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ceb40_extra;

// Opaque_1411cf000_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf000_a2;

// Opaque_1411cf0b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf0b0_a2;

// Opaque_1411cf0b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf0b0_a3;

// Opaque_1411cf1a0_p3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf1a0_p3;

// Opaque_1411cf430_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf430_extra;

// Opaque_1411ce120_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ce120_p2;

// Opaque_1411ce770_segment: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ce770_segment;

// Opaque_1411cf2f0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cf2f0_entry;

namespace {
// Struct_1411cdfd0_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cdfd0_cfg {
    unsigned char _pad_0[0xC0];
    float radius;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1411cdfd0_cfg) == 0xC8, "Struct_1411cdfd0_cfg layout");
}

namespace {
// Struct_1411ce120_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ce120_target {
    unsigned char _pad_0[0x2A];
    unsigned char flags;  // 2A  src: GUESS (medium)
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1411ce120_target) == 0x30, "Struct_1411ce120_target layout");
}

namespace {
// Struct_1411ce120_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ce120_vt {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1411ce120_vt) == 0x58, "Struct_1411ce120_vt layout");
}

namespace {
// Struct_1411ce770_pathData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ce770_pathData {
    unsigned char _pad_0[0x80];
    int totalCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x8];
    int currentIndex;                          // 8C  src: GUESS (low)
    void* nodes;                        // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    int count;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    unsigned char isPartial;  // A8  src: GUESS (low)
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1411ce770_pathData) == 0xB0, "Struct_1411ce770_pathData layout");
}

namespace {
// Struct_1411ce850_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ce850_target {
    unsigned char _pad_0[0xA0];
    int nodeCount;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1411ce850_target) == 0xA8, "Struct_1411ce850_target layout");
}

namespace {
// Struct_1411cf510_pathEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cf510_pathEntry {
    unsigned char _pad_0[0x10];
    long long navMesh;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    unsigned short triangleIndex;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1411cf510_pathEntry) == 0x30, "Struct_1411cf510_pathEntry layout");
}

namespace {
// Struct_1411dbca0_pt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411dbca0_pt {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411dbca0_pt) == 0x10, "Struct_1411dbca0_pt layout");
}

namespace {
// Struct_1411ceb40_self_unk100: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411ceb40_self::unk100; class not known)
struct Struct_1411ceb40_self_unk100 {
    unsigned char _pad_0[0xA0];
    int unkA0;  // A0
};
static_assert(sizeof(Struct_1411ceb40_self_unk100) == 0xA4, "Struct_1411ceb40_self_unk100 layout");
}

namespace {
// Struct_1411ceb40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ceb40_self {
    unsigned char _pad_0[0xD8];
    float currentParameter;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0xC];
    unsigned char lock[0x8];           // E8  src: GUESS (medium)
    int state;                          // F0  src: GUESS (low)
    unsigned char _pad_F4[0xC];
    Struct_1411ceb40_self_unk100* path;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ceb40_self) == 0x108, "Struct_1411ceb40_self layout");
}

namespace {
// Struct_1411cf000_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411cf000_a1 {
    unsigned char _pad_0[0xE8];
    unsigned char lock[0x10];          // E8  src: GUESS (medium)
    void* request;                        // F8  src: GUESS (medium)
    Struct_1411cf000_unk100* path;    // 100  src: GUESS (medium)
    unsigned char _pad_108[0x20];
    float stoppingParameter;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1411cf000_a1) == 0x130, "Struct_1411cf000_a1 layout");
}

namespace {
// Struct_1411ce5b0_pathData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ce5b0_pathData {
    unsigned char _pad_0[0x80];
    int totalCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x8];
    int currentIndex;                          // 8C  src: GUESS (low)
    void* nodes;                        // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    int nodeCount;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    char isPartial;  // A8  src: GUESS (low)
    unsigned char _pad_A9[0x7];
};
static_assert(sizeof(Struct_1411ce5b0_pathData) == 0xB0, "Struct_1411ce5b0_pathData layout");
}

namespace {
// Struct_1411ce5b0_self_unk100: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411ce5b0_self::unk100; class not known)
struct Struct_1411ce5b0_self_unk100 {
    unsigned char _pad_0[0xA9];
    char unkA9;  // A9
};
static_assert(sizeof(Struct_1411ce5b0_self_unk100) == 0xAA, "Struct_1411ce5b0_self_unk100 layout");
}

namespace {
// Struct_1411ce5b0_self_unkF8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411ce5b0_self::unkF8; class not known)
struct Struct_1411ce5b0_self_unkF8 {
    unsigned char _pad_0[0x82];
    unsigned char unk82;  // 82
};
static_assert(sizeof(Struct_1411ce5b0_self_unkF8) == 0x83, "Struct_1411ce5b0_self_unkF8 layout");
}

namespace {
// Struct_1411ce5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ce5b0_self {
    unsigned char _pad_0[0xE8];
    unsigned char lock[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int state;                          // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
    Struct_1411ce5b0_self_unkF8* fallback;    // F8  src: GUESS (low)
    Struct_1411ce5b0_self_unk100* pathData;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_1411ce5b0_self) == 0x108, "Struct_1411ce5b0_self layout");
}

namespace {
// Struct_1411cee90_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411cee90_ctrl {
    unsigned char _pad_0[0x80];
    int totalCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x8];
    int currentIndex;                          // 8C  src: GUESS (low)
    void* nodes;                        // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    int segCount;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    unsigned char isPartial;                // A8  src: GUESS (low)
    unsigned char isTruncated;                // A9  src: GUESS (low)
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1411cee90_ctrl) == 0xB0, "Struct_1411cee90_ctrl layout");
}

namespace {
// Struct_1411cee90_raw: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411cee90_raw {
    unsigned char _pad_0[0xD8];
    float lastParameter;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0xC];
    unsigned char lock[0x8];           // E8  src: GUESS (medium)
    int pathMode;                          // F0  src: GUESS (low)
    unsigned char _pad_F4[0x4];
    void* request;                        // F8  src: GUESS (medium)
    void* ctrl;                       // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_1411cee90_raw) == 0x108, "Struct_1411cee90_raw layout");
}
extern "C" void PathFollowerStatePlayIdle_ctor(void* p /* src: GUESS (low) */);  // 141245730
extern "C" void PathFollowerStateTurnToAngle_ctor(void* p /* src: GUESS (low) */);  // 141246880
extern "C" void PathFollowerStateFollowPathToParameter_ctor(void* p /* src: GUESS (low) */);  // 141245df0
extern "C" void PathFollowerStateKeepLastDirection_ctor(void* p /* src: GUESS (low) */);  // 141246af0
extern "C" void** ICheckEndReachedFunctor_ctor(void** a /* src: GUESS (low) */);  // 141245660
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p /* src: GUESS (low) */);  // 140ce3230
extern "C" char DAT_141abe270[];
extern "C" char DAT_141abe2e0[];
extern "C" char DAT_141abe308[];
extern "C" char DAT_141abe348[];
extern "C" char DAT_141abe3f8[];
extern "C" char DAT_141abe410[];
extern "C" char DAT_141abe438[];
extern "C" char DAT_141abe1f8[];
extern "C" char DAT_141abe220[];
extern "C" char DAT_141abe248[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void IPipelineStageInterface_dtor(void** a);  // 141215fc0
extern "C" void EmptyDtor(void* a);  // 141218890
extern "C" void MovementAgent_dtor_200c0(void** a);  // 1412200c0
extern "C" void IMovementPlayIdleResult_dtor_34b30(void** a);  // 141234b30
extern "C" void ICheckEndReachedFunctor_dtor(void** a);  // 141245680
extern "C" void** PathFollowerStatePlayIdle_dtor_45760(void** self);  // 141245760
extern "C" void PathFollowerStateFollowPathToParameter_dtor(void** a);  // 141245e30
extern "C" void PathFollowerStateTurnToAngle_dtor(void** a);  // 1412468e0
extern "C" void PathFollowerStateKeepLastDirection_dtor(void** a);  // 141246b50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141abe0a8[];
extern "C" char vtbl_141abe158[];
extern "C" char vtbl_141abe1f8[];
extern "C" char vtbl_141abe220[];
extern "C" char vtbl_141abe248[];
extern "C" char vtbl_141abe270[];
extern "C" char vtbl_141abe2e0[];
extern "C" char vtbl_141abe308[];
extern "C" char vtbl_141abe348[];
extern "C" char vtbl_141abe3f8[];
extern "C" char vtbl_141abe410[];
extern "C" char vtbl_141abe438[];
extern "C" char DAT_143350948[];
extern "C" char DAT_143350950[];
namespace {

struct RefObj08 {
    void** vtbl;
    volatile long refCount;
};

struct ObjF8 {
    volatile long refCount;
    char pad[0xF4];
};

struct ObjB0 {
    volatile long refCount;
    char pad[0xAC];
};

// Each base/member destructor re-stamps its vtable before tearing down its sub-object.
struct Base00 {
    void* vtbl;
    char pad[0x10];
    __forceinline ~Base00() { MovementAgent_dtor_200c0(&vtbl); }
};

struct Base18 {
    void* vtbl;
    __forceinline ~Base18() { IPipelineStageInterface_dtor(&vtbl); }
};

struct Base20 {
    void* vtbl;
    __forceinline ~Base20() { IPipelineStageInterface_dtor(&vtbl); }
};

struct Base28 {
    void* vtbl;
    __forceinline ~Base28() {
        vtbl = vtbl_141abe0a8;
        IMovementInterface_dtor_15fa0(&vtbl);
    }
};

struct Base30 {
    void* vtbl;
    __forceinline ~Base30() {
        vtbl = vtbl_141abe158;
        IMovementInterface_dtor_15fa0(&vtbl);
    }
};

struct Base38 {
    void* vtbl;
    __forceinline ~Base38() { IMovementPlayIdleResult_dtor_34b30(&vtbl); }
};

struct Base40 {
    void* vtbl;
    __forceinline ~Base40() { IPipelineStageInterface_dtor(&vtbl); }
};

struct Mem48 {
    void* vtbl;
    char pad[0x10];
    __forceinline ~Mem48() { PathFollowerStatePlayIdle_dtor_45760(&vtbl); }
};

struct Mem60 {
    void* vtbl;
    char pad[0x18];
    __forceinline ~Mem60() { PathFollowerStateTurnToAngle_dtor(&vtbl); }
};

struct Mem80 {
    void* vtbl;
    char pad[0x18];
    __forceinline ~Mem80() { PathFollowerStateFollowPathToParameter_dtor(&vtbl); }
};

struct MemA0 {
    void* vtbl;
    char pad[0x18];
    __forceinline ~MemA0() { PathFollowerStateKeepLastDirection_dtor(&vtbl); }
};

struct MemC0 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~MemC0() {
        vtbl = vtbl_141abe1f8;
        ICheckEndReachedFunctor_dtor(&vtbl);
    }
};

struct MemD0 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~MemD0() {
        vtbl = vtbl_141abe220;
        ICheckEndReachedFunctor_dtor(&vtbl);
    }
};

struct MemE0 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~MemE0() {
        vtbl = vtbl_141abe248;
        ICheckEndReachedFunctor_dtor(&vtbl);
    }
};

// Smart-pointer style members: drop one reference, and destroy the target when the count hits zero.
struct Mem120 {
    RefObj08* p;
    __forceinline ~Mem120() {
        RefObj08* obj = p;  // src: GUESS (low) (refcounted target)
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};

struct Mem128 {
    ObjB0* p;
    __forceinline ~Mem128() {
        ObjB0* obj = p;  // src: GUESS (low) (refcounted target)
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            BSPathingSolution_dtor((char*)obj);
            operator_delete_sized(obj, 0xB0);
        }
    }
};

struct Mem130 {
    ObjF8* p;
    __forceinline ~Mem130() {
        ObjF8* obj = p;  // src: GUESS (low) (refcounted target)
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            BSFixedString_Release((clib::BSFixedString*)((Struct_1411cd940_request*)obj)->unkE8);
            EmptyDtor((char*)((Struct_1411cd940_request*)obj)->unk04);
            operator_delete_sized(obj, 0xF8);
        }
    }
};

struct Mem138 {
    RefObj08* p;
    __forceinline ~Mem138() {
        RefObj08* obj = p;  // src: GUESS (low) (refcounted target)
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
};

struct Mem140 {
    RefObj08* p;
    __forceinline ~Mem140() {
        RefObj08* obj = p;  // src: GUESS (low) (refcounted target)
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
};

struct Agent : Base00, Base18, Base20, Base28, Base30, Base38, Base40 {
    Mem48 m48;
    Mem60 m60;
    Mem80 m80;
    MemA0 mA0;
    MemC0 mC0;
    MemD0 mD0;
    MemE0 mE0;
    char padF0[0x18];
    void* p108;
    char pad110[0x10];
    Mem120 m120;
    Mem128 m128;
    Mem130 m130;
    Mem138 m138;
    Mem140 m140;

    // Final vtables are set first, then the optional p108 object is released.
    __forceinline ~Agent() {
        Base00::vtbl = vtbl_141abe270;
        Base18::vtbl = vtbl_141abe2e0;
        Base20::vtbl = vtbl_141abe308;
        Base28::vtbl = vtbl_141abe348;
        Base30::vtbl = vtbl_141abe3f8;
        Base38::vtbl = vtbl_141abe410;
        Base40::vtbl = vtbl_141abe438;
        if (p108) {
            ((IMovementControllerRegisterInterface*)p108)->UnregisterInterface((void*)IMovementQueryPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
            ((IMovementControllerRegisterInterface*)p108)->UnregisterInterface((void*)IMovementSetPathFollowing_TypeString);  // class: GUESS (confidence: medium) (read, not recorded)
            p108 = nullptr;
        }
    }
};

}
extern "C" long long MovementAgentPathFollowerStandard_FlushStoredIdle(MovementAgentPathFollowerStandard* p);  // 1411d2350
namespace {
struct PF {
    long long p;
    float f;
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p) throw(...);  // 140ce3510
extern "C" float DAT_1420d3e90;
struct Struct_141204080;
namespace {
struct LockGuard {
    unsigned* p;
    __forceinline LockGuard(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};

struct Vec3 {
    uint64_t xy;
    float z;
};
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" bool MovementUtils_CanReachGoalAtCurrentSpeed(void* a, char* b, float c, float d, void* e);  // 14120eb90
namespace {
struct TempObj {
    char data[72];
    __forceinline TempObj() { BSPathingLocation_ctor_b65c0(data); }
    __forceinline ~TempObj() { BSPathingLocation_dtor_b6ab0(data); }
};

struct Buf44 {
    uint64_t q[5];
    uint32_t d;
};

struct Vec3_1411ce120 {
    uint64_t xy;
    float z;
};
}
namespace {
struct Guard {
    void* p;
    __forceinline Guard(void* q) : p(q) { BSReadWriteLock_LockForRead((unsigned*)q); }
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411ce470 {
    void* p;
    ~LockGuard_1411ce470() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411ce4d0 {
    unsigned* p;
    __forceinline LockGuard_1411ce4d0(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_1411ce4d0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockRelease {
    void* p;
    ~LockRelease() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" bool BSPathingNode_IsTeleportDoorNode(Struct_141204080* self);
namespace {
struct LockGuard_1411ce5b0 {
    void* p;
    ~LockGuard_1411ce5b0() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411ce770 {
    void* p;  // src: GUESS (high)
    ~LockGuard_1411ce770() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void BSPathingSolution_ComputeApproxLocationForDistance(void* obj, float a, float b, float* c, void* d);  // 1411d9670
// src: GUESS (low)
namespace {
struct LockGuard_1411ce850 {
    char* p;  // src: GUESS (medium)
    ~LockGuard_1411ce850() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" bool BSPathingSolution_FindTangentOnPath(MovementAgentPathFollowerStandard* self, float param, Struct_1411d8d80* outTriple__p);
namespace {
struct LockGuard_1411ce920 {
    void* p;
    explicit LockGuard_1411ce920(void* q) : p(q) { BSReadWriteLock_LockForRead((unsigned*)q); }
    ~LockGuard_1411ce920() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void MovementUtils_ComputeTimeAndDistanceToStop(float p, float f, int* c, int* d);  // 14120ff20
extern "C" float sub_1411da150(void* p, float a, float b, float c, float d, float e, float f);
extern "C" unsigned char BSPathingSolution_FindPointOnPath(void* obj, float f1, float f2, bool b, float* p, void* a3, float f7);  // 1411d8c20
namespace {
struct LockGuard_1411ceb40 {
    void* p;
    LockGuard_1411ceb40(void* q) : p(q) {}
    ~LockGuard_1411ceb40() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411cec20 {
    void* p;  // src: GUESS (high)
    explicit LockGuard_1411cec20(void* q /* src: GUESS (high) */) : p(q) { BSReadWriteLock_LockForRead((unsigned*)q); }
    ~LockGuard_1411cec20() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" float BSPathingSolution_ComputeDistanceBetweenParameters(MovementAgentPathFollowerStandard* self, float lo, float hi);  // 1411d8460
namespace {
struct LockGuard_1411cee90 {
    char* p;
    LockGuard_1411cee90(char* q) : p(q) {}
    ~LockGuard_1411cee90() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char MovementAgentPathFollowerStandard_GetDistanceToParameterImpl(MovementAgentPathFollowerStandard* self, float limit, float* outResult);  // 1411d23e0
namespace {
struct LockGuard_1411cf000 {
    void* p;
    ~LockGuard_1411cf000() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" bool BSPathingSolution_ComputeLocationFromParameter(MovementAgentPathFollowerStandard* self, float t, float* out);  // 1411d8b00
// (self, f in xmm1, a2 in r8)
namespace {
struct LockGuard_1411cf0b0 {
    void* p;
    __forceinline ~LockGuard_1411cf0b0() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard_1411cf1a0 {
    void* p;
    LockGuard_1411cf1a0(void* q) : p(q) {}
    ~LockGuard_1411cf1a0() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(MovementAgentPathFollowerStandard* obj, float* v, float r, void* p, void* a2);  // 141246250
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" bool MovementAgentPathFollowerStandard_ShouldRotateAtGoal(MovementAgentPathFollowerStandard* self);  // 1411d16a0
extern "C" unsigned int MovementAgentPathFollowerStandard_StartRotatingTowardsGoal(char* self);  // 1411cfff0
extern "C" float MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(MovementAgentPathFollowerStandard* self);  // 1411d1bb0
extern "C" void* PathFollowerStateUpdateData_ctor(void* self, void* a2, void* refCounter, void* owner, void* a5, void* a6, float a7, float a8);  // 1412455b0
extern "C" unsigned long long PathFollower_SetTargetLocation(char* a, char* b, char* c, float d, unsigned long long e);  // 141246b70
extern "C" void PathFollowerStateUpdateData_dtor(char* self);  // 1411d2870
namespace {
struct LockGuard_1411cf510 {
    void* lock;
    explicit LockGuard_1411cf510(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockGuard_1411cf510() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void ICheckEndReachedFunctorMapper_dtor(void** a);  // 1412456c0
extern "C" void* CheckEndReachedFunctorMapper_ctor(void* self, void* paramReachedFunctor, void* goalReachedFunctor, void* stoppedMovingFunctor);  // 1411d2490
extern "C" char vtbl_141abe4b0[];
namespace {

struct RefPtr {
    void* p;
    __forceinline RefPtr(void* obj) : p(obj) {
        if (obj) {
            ((IMovementPlayIdleResult*)obj)->SelectIdleResultIncRef();  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    __forceinline ~RefPtr() {
        void* b = p;
        if (b) {
            int rc = ((IMovementPlayIdleResult*)b)->SelectIdleResultDecRef();  // class: GUESS (confidence: medium) (read, not recorded)
            if (!rc) {
                ((PolymorphicObject*)b)->DeletingDtor(1);
            }
        }
    }
};

struct MapperBase {
    void* vftable;
    __forceinline ~MapperBase() {
        ICheckEndReachedFunctorMapper_dtor(&vftable);
    }
};

struct MapperArr {
    void* alloc;
    void* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;
    __forceinline ~MapperArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(reinterpret_cast<ScrapArray*>(this));
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct Mapper : MapperBase {
    MapperArr arr;
    __forceinline Mapper(void* a, void* b, void* c) {
        CheckEndReachedFunctorMapper_ctor(this, a, b, c);
    }
    __forceinline ~Mapper() {
        vftable = vtbl_141abe4b0;
    }
};

}
extern "C" float IMovementState_DenormalizeSpeed(void* p, float c);  // 1411d6ac0
extern "C" float DAT_1420d3e78;
namespace {
struct LockGuard_1411cfe00 {
    void* p;
    ~LockGuard_1411cfe00() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void BSPathingSpline_ctor(float* seg);  // 1411dc620
extern "C" int* BSPathingSolution_GetLastNode(char* self);  // 1411dcbd0
extern "C" void BSPathingSpline_SetKeys(float* self, float* startPoint, float* endPoint, float* startTangent, float* endTangent);  // 140190410
extern "C" unsigned char BSPathingSpline_FindPointOnSpline(float* curve, float* capsule, float startParam, float radius, char forward, float* outT, float* outPoint, float tolerance);  // 1411db660
namespace {
inline void copy3(float* dst, const int* src) {
    ((int*)dst)[0] = src[0];
    *(int*)&((clib::NiPoint3*)dst)->y = src[1];
    *(int*)&((clib::NiPoint3*)dst)->z = src[2];
}
inline void build_seg(float* seg, char* pts, unsigned i) {
    char* p0 = (char*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)pts)[i];
    char* p1 = (char*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)pts)[(unsigned)(i + 1)];
    BSPathingSpline_SetKeys(seg, (float*)p0, (float*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)p0)->tangent, (float*)p1, (float*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)p1)->tangent);
}
}
extern "C" unsigned DAT_1420d3fc0;
extern "C" float DAT_1420d3fd8;
extern "C" unsigned int BSPathingSolution_FindPointOnPathImpl_dae00(void* self, void* a2, float a3, float a4, bool forward, float* outParam, uint32_t* outPos, float a8);  // 1411dae00
extern "C" char BSPathingSolution_FindTangentAndAccelerationOnPath(char* self, float progress, float* a3, float* a4);  // 1411d8ef0
extern "C" float MovementUtils_ComputeSpeedToReachMaxSpeedOnCurveAtDistance(float p1, float p2, float p3, float p4, float p5, float p6, float* p7, float* p8);  // 1412100d0
namespace {
inline float fsqrt_(float a) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a))); }
}
namespace {
inline float fsqrt__1411dc040(float a) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a))); }

// d1 = first derivative (x,y,z at v36), d2 = second derivative (v38): keep the smaller radius in *minR.
inline void radius_sample(float* minR, const float* v36, const float* v38) {
    float r = 3.4028234663852886e+38f;
    float s = v36[1] * v36[1] + v36[0] * v36[0];
    float cross = v38[0] * v36[1] - v38[1] * v36[0];
    cross = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(cross), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))));
    if (cross > 0.10000000149011612f)
        r = (fsqrt__1411dc040(s) * s) / cross;
    if (!(r >= *minR))
        *minR = r;
}
}
namespace {
// Struct_1411cce60_self: the part of an object this function uses; src: SHAPE (a view, used as MovementAgentPathFollowerStandard by the code it comes from or goes to, field names from there)
struct Struct_1411cce60_self {
    unsigned char _pad_0[0x18];
    unsigned char __vftable_IMovementPlannerAgent_[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char __vftable_IMovementHandlerAgent_[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411cce60_self) == 0x48, "Struct_1411cce60_self layout");
}
// Opaque_1411cce60_typeId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cce60_typeId;
extern "C" void* DAT_143350990;
extern "C" void* DAT_143351008;
extern "C" void* DAT_143350fc0;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417b60b0(void);
extern "C" char DAT_143350960[];
extern "C" int DAT_143350968;
extern "C" unsigned int DAT_14369a278;
// Opaque_1411d01c0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d01c0_payload;
extern "C" unsigned long long sub_141245e50(char* a, char* b, float c, float d, float e, unsigned long long f);
extern "C" void PathFollowerStateFollowPathToParameter_ComputeCurrentMovementDirection(PathFollowSteeringState* a, void* b);  // 141246500
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" unsigned int PathFollowerStateTurnToAngle_Init(char* a, char* b);  // 141246900
extern "C" float DAT_1420d3e60;
extern "C" float DAT_1418121c8;
namespace {
struct Rec {
    int a;
    float b;
    float c;
    float d;
    float e;
    float f;
};
}
namespace {
// Struct_1411d0d60_self: the part of an object this function uses; src: SHAPE (a view, used as MovementAgentPathFollowerStandard by the code it comes from or goes to, field names from there)
struct Struct_1411d0d60_self {
    unsigned char _pad_0[0x28];
    unsigned char __vftable_IMovementQueryPathFollowing_[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d0d60_self) == 0x30, "Struct_1411d0d60_self layout");
}
// Opaque_1411d0d60_iface6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d0d60_iface6;
extern "C" char DAT_143350a30[];
extern "C" char DAT_143350a10[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* ZeroInit_0x78(char* a);  // 141218830
extern "C" void MovementAgentPathFollowerStandard_ctor_d25d0(void* p);  // 1411d25d0
extern "C" void* PathIdleData_ctor(void* p);  // 1411d26a0
extern "C" void BSTSmartPointer_PathIdleData_assign(char* self, void* p);  // 1411d28e0
extern "C" void IdleResultMovementData_assign(char* p, void* q);  // 1411d2950
extern "C" void MovementCorrection_assign(char* p, void* q);  // 141218990
extern "C" char sub_141234bd0(void* a, IMovementSelectIdle* b, void* c, void* d, void* e);
namespace {
// Struct_1411d1740_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d1740_lhs {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411d1740_lhs) == 0x8, "Struct_1411d1740_lhs layout");
}
// Opaque_1411d1740_rhs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d1740_rhs;
namespace {
struct Buf48 {
    unsigned long long v16[5];
    int v17;
};

struct Scope72 {
    char d[72];
    Scope72() { BSPathingLocation_ctor_b65c0(d); }
    ~Scope72() { BSPathingLocation_dtor_b6ab0(d); }
};
}
namespace {
// Struct_1411d2870_refB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d2870_refB {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411d2870_refB) == 0x10, "Struct_1411d2870_refB layout");
}
namespace {
// Struct_1411d2870_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d2870_self {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    void* path;                         // 20  // src: FO4_PDB (confidence: high) (PathFollowerStateUpdateData::spPath)
};
static_assert(sizeof(Struct_1411d2870_self) == 0x28, "Struct_1411d2870_self layout");
}
// Opaque_1411d8ce0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d8ce0_a7;
// Opaque_1411d8ce0_a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d8ce0_a8;
extern "C" long long BSPathingSolution_FindPointOnPathImpl_db230(MovementAgentPathFollowerStandard* self, float* v, float path_param, float a3, char forward, void* out_param, void* out_point, float a9);  // 1411db230
// Opaque_1411d9020_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9020_ctx;
// Opaque_1411d9020_out0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9020_out0;
// Opaque_1411d9020_out1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9020_out1;
extern "C" char FindClosestPointFunctor(float* posA, const float* a2, const float* a3, float* posB, float* outDistance, float* a6);  // 1411da200
extern "C" long long BSPathingSolution_FindClosestPointOnPathImpl(MovementAgentPathFollowerStandard*, void*, void*, float, void*, void*);  // 1411da7e0
// Opaque_1411d9050_extraArg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9050_extraArg4;
// Opaque_1411d9050_extraArg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9050_extraArg5;
// Opaque_1411d9050_queryArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d9050_queryArg;
extern "C" void FindClosestXYPointFunctor();  // 1411da280
extern "C" const float DAT_1417ed6a8;

// sub_1411cca00  name: MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard  // src: FO4_PDB (MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard, vtref sim 0.75)
// sub_1411cca00: MovementAgentPathFollowerStandard constructor (base init, vtables, member sub-objects, defaults)
MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard::Construct_1411cca00() {
    SKD_FN(1411cca00);
    // base class constructor runs first
    ((MovementAgent*)this)->Construct();
    // vtable pointers for the class and its bases
    (*(void**)this) = MovementAgentPathFollowerStandard_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementAgentPathFollowerStandard_vftable_IMovementPlannerAgent;
    this->__vftable_IMovementPathManagerAgent_ = MovementAgentPathFollowerStandard_vftable_IMovementPathManagerAgent;
    this->__vftable_IMovementQueryPathFollowing_ = MovementAgentPathFollowerStandard_vftable_IMovementQueryPathFollowing;
    this->__vftable_IMovementSetPathFollowing_ = MovementAgentPathFollowerStandard_vftable_IMovementSetPathFollowing;
    this->__vftable_IMovementPlayIdleResult_ = MovementAgentPathFollowerStandard_vftable_IMovementPlayIdleResult;
    this->__vftable_IMovementHandlerAgent_ = MovementAgentPathFollowerStandard_vftable_IMovementHandlerAgent;
    // member sub-objects
    PathFollowerStatePlayIdle_ctor(&this->playIdleState);
    PathFollowerStateTurnToAngle_ctor(&this->turnToAngleState);
    PathFollowerStateFollowPathToParameter_ctor(&this->followPathToParameterState);
    PathFollowerStateKeepLastDirection_ctor(&this->unkA0);
    ICheckEndReachedFunctor_ctor(&this->parameterReachedFunctor);
    this->parameterReachedFunctor = CheckParameterReachedFunctor_vftable;
    this->parameterReachedFunctorParameter = 0;
    ICheckEndReachedFunctor_ctor(&this->goalReachedFunctor);
    this->goalReachedFunctor = CheckGoalReachedFunctor_vftable;
    this->goalReachedParameter = 0;
    ICheckEndReachedFunctor_ctor(&this->stoppedMovingFunctor);
    this->stoppedMovingFunctor = CheckStoppedMovingFunctor_vftable;
    // float defaults
    this->lastMovementEulerX = NiPoint3_ZERO;
    this->lastMovementEulerY = g_HighProcessData_ctor_float;
    this->lastMovementEulerZ = g_HighProcessData_ctor_float_2;
    this->lastPointOnPathX = NiPoint3_INFINITY_POINT3;
    this->lastPointOnPathY = g_ConstructElem34Range_float;
    this->lastPointOnPathZ = g_ConstructElem34Range_float_2;
    *(long long*)&this->lastParameter = 0x7F7FFFFF;
    this->registerInterface = nullptr;
    BSReadWriteLock_ctor((unsigned int*)&this->lock);
    this->state = 0;
    // zeroed state
    this->request = nullptr;
    this->path = nullptr;
    this->storedIdle = nullptr;
    this->pathDebugGeometry = nullptr;
    this->currentStateDebugGeometry = nullptr;
    this->currentState = nullptr;
    *(long long*)&this->nextActionParameter = 0x7F7FFFFF;
    this->nextNodeWithAction = 0xFFFFFFFFu;
    this->cannedTurnState = 0;
    return this;
}

// sub_1411ccbf0  name: MovementAgentPathFollowerStandard::~MovementAgentPathFollowerStandard  // src: FO4_PDB (MovementAgentPathFollowerStandard::~MovementAgentPathFollowerStandard, vtref sim 0.71)
// sub_1411ccbf0: MovementAgentPathFollowerStandard::~MovementAgentPathFollowerStandard
void MovementAgentPathFollowerStandard::Destruct() {
    SKD_FN(1411ccbf0);
    ((Agent*)this)->Agent::~Agent();
}

// sub_1411cceb0  name: MovementAgentPathFollowerStandard::Activate  // src: FO4_PDB (MovementAgentPathFollowerStandard::Activate, grow rv6 G2 (name deferred to rv8: file was claimed by another lane))
long long MovementAgentPathFollowerStandard::GetValidatedState() {
    SKD_FN(1411cceb0);
    IMovementState* obj = (IMovementState*)*(void**)&this->movementState;  // src: GUESS (low)
    this->myID = ((unsigned (*)(void*))(*(IMovementState_vtbl**)obj)->DoGetNumericID)(obj);
    uint32_t index = this->state;  // src: GUESS (medium)
    if (index > 0xF)
        return MovementAgentPathFollowerStandard_FlushStoredIdle(this);
    int mask = 0xC064;  // src: GUESS (medium)
    // bit set in mask means the index is valid; otherwise fall back
    if (!_bittest((const long*)&mask, index))
        return MovementAgentPathFollowerStandard_FlushStoredIdle(this);
    return index;
}

// sub_1411ccf00  name: MovementAgentPathFollowerStandard::Init  // src: FO4_PDB (MovementAgentPathFollowerStandard::Init, grow rv6 G2 (name deferred to rv8: file was claimed by another lane))
// sub_1411ccf00: calls two virtual getters on self->+0x10, sums the floats into self->+0xF0, clears +0xE8, returns vfunc result stored to +0x160.
unsigned int MovementAgentPathFollowerStandard::Init(BSPathingStreamSimpleBufferRead* arg /* src: GUESS (low) */) {
    SKD_FN(1411ccf00);
    PF valueA = {0, 0.0f};  // src: GUESS (medium) filled by vfunc 0x20
    PF valueB = {0, 0.0f};  // src: GUESS (medium) filled by vfunc 0x38
    unsigned int outValue;  // src: GUESS (medium) filled by vfunc 0x20 on arg
    IMovementState* obj = (IMovementState*)*(void**)&this->movementState;  // src: GUESS (medium) follower object at +0x10
    ((void (*)(void*, PF*))(*(IMovementState_vtbl**)obj)->DoGetMovementRotation)(obj, &valueB);
    obj = (IMovementState*)*(void**)&this->movementState;
    ((void (*)(void*, PF*))(*(IMovementState_vtbl**)obj)->DoGetEulerAngles)(obj, &valueA);
    float sum = valueA.f + valueB.f;  // src: GUESS (medium) sum of the two getter floats
    *(long long*)&this->lastMovementEulerX = 0;  // clears unkE8 and lastMovementEulerY together
    this->lastMovementEulerZ = sum;
    arg->DoRead_4(&outValue);
    this->cannedTurnState = outValue;
    return outValue;  // src: GUESS (low)
}

// sub_1411ccfa0  name: MovementAgentPathFollowerStandard::RegisterWithController  // src: FO4_PDB (MovementAgentPathFollowerStandard::RegisterWithController, Diaphora partial match (Local affinity, ratio 0.766), agrees with candidate rank 1)
// Stores obj at self+0x108, calls obj->vf[1](obj, &DAT_143350950, self+0x28), then tail-calls (*(self+0x108))->vf[1].
void* MovementAgentPathFollowerStandard::RegisterWithController(MovementControllerNPC* controller /* src: GUESS (medium) */) {
    SKD_FN(1411ccfa0);
    this->registerInterface = controller;
    ((void (*)(void*, void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->RegisterInterface)(controller, IMovementQueryPathFollowing_TypeString, &this->__vftable_IMovementQueryPathFollowing_);
    return ((void* (*)(void*, void*, void*))(*(MovementControllerNPC_vtbl**)(this->registerInterface))->RegisterInterface)(this->registerInterface, IMovementSetPathFollowing_TypeString, &this->__vftable_IMovementSetPathFollowing_);
}

// sub_1411ccff0  name: MovementAgentPathFollowerStandard::UnregisterWithController  // src: FO4_PDB (order: between 1411ccfa0 and 1411cd050; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 71, here 71)
// sub_1411ccff0: if this->+0x108 is non-null, call vslot 4 on it with DAT_143350950, then vslot 4 with DAT_143350948 (result returned), then null the field.
__int64 MovementAgentPathFollowerStandard::DetachController() {
    SKD_FN(1411ccff0);
    s64 callResult;  // src: GUESS (low) (value returned by the second vslot 4 call)
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium) (controller held at +0x108)
    if (controller) {
        ((void (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->UnregisterInterface)(controller, IMovementQueryPathFollowing_TypeString);
        callResult = ((__int64 (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this->registerInterface))->UnregisterInterface)(this->registerInterface, IMovementSetPathFollowing_TypeString);
        this->registerInterface = 0;
    }
    return callResult;  // src: GUESS (low)
}

// sub_1411cdfd0  name: MovementAgentPathFollowerStandard::PathManagerUpdate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementPathManagerAgent; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
// Checks distance squared against state threshold under spinlock
void MovementAgentPathFollowerStandard::PathManagerUpdate(void* unusedArg /* src: GUESS (low) */, uint32_t* outStatus /* src: GUESS (high) */) {
    SKD_FN(1411cdfd0);
    Struct_1411cdfd0_self* self /* src: GUESS (high) */ = (Struct_1411cdfd0_self*)this;
    (void)unusedArg;
    // lock guards the path state read below
    LockGuard guard((unsigned*)&self->lastPointOnPath);
    *outStatus = 0;
    uint32_t state = self->state;  // src: GUESS (medium)
    if (state == 4 || state == 0xD) {
        IMovementState* owner = (IMovementState*)((Struct_1411cdfd0_self_b*)self)[-1].unk00;  // src: GUESS (medium)
        int mode = owner->DoGetCharacterState();  // src: GUESS (medium)
        Struct_1411cdfd0_cfg* cfg = self->cfg;  // src: GUESS (medium)
        float thresh = fMaxDistFromPathRadiusMult_Pathfinding * cfg->radius;  // src: GUESS (medium)
        float thresh_sq = thresh * thresh;  // src: GUESS (medium)
        float dist_sq = 0.0f;  // src: GUESS (medium)

        Vec3 pos;  // src: GUESS (medium)
        pos.xy = 0;
        pos.z = 0.0f;

        IMovementState* ownerForPos = (IMovementState*)((Struct_1411cdfd0_self_b*)self)[-1].unk00;  // src: GUESS (medium)
        ownerForPos->DoGetLocation((clib::NiPoint3*)&pos);

        float dx = *(float*)&pos.xy - self->pathPointX;  // src: GUESS (medium)
        float dy = *((float*)&pos.xy + 1) - self->pathPointY;  // src: GUESS (medium)
        float dz = pos.z - self->pathPointZ;  // src: GUESS (medium)

        if (mode != 0) {
            if ((uint32_t)(mode - 3) <= 2) {
                dist_sq = (dy * dy + dx * dx) + dz * dz;
            }
        } else {
            dist_sq = dy * dy + dx * dx;
        }

        if (dist_sq > thresh_sq) {
            *outStatus = 3;
        }
    }
}

// sub_1411ce120  name: MovementAgentPathFollowerStandard::AddRestrictionsForRepath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementPathManagerAgent; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates and updates target state via virtual interface and helper object
void MovementAgentPathFollowerStandard::AddRestrictionsForRepath(void** ctx /* src: GUESS (low) */) {
    SKD_FN(1411ce120);
    IMovementPathManagerAgent* self /* src: GUESS (low) */ = (IMovementPathManagerAgent*)this;
    Struct_1411ce120_target* target = (Struct_1411ce120_target*)((char*)*ctx + 0x58);  // src: GUESS (medium) (state block at ctx+0x58)
    bool ok = true;  // src: GUESS (medium) (cleared when the update fails)

    Buf44 out44;  // src: GUESS (low) (44-byte query result, zeroed)
    for (int i = 0; i < 5; ++i) {  // src: GUESS (high) (zeroing loop index)
        out44.q[i] = 0;
    }
    out44.d = 0;

    IMovementState* obj = (IMovementState*)((Struct_1411ce120_self*)self)[-1].unk00;  // src: GUESS (medium) (object behind owner-0x10)
    if (obj->DoGetCurrentMaxSpeeds(&out44)) {
        {
            TempObj tmpObj;  // src: GUESS (low) (scoped temp filled by vfunc 0x10)
            IMovementState* obj2 = (IMovementState*)((Struct_1411ce120_self*)self)[-1].unk00;  // src: GUESS (low) (owner-0x10 object re-read)
            ((void (*)(void*, void*))(*(const IMovementState_vtbl**)obj2)->DoGetPathingLocation)(obj2, tmpObj.data);

            if (*(void**)BSPathingLocation_GetCell(tmpObj.data) != nullptr) {
                bool proceed = false;  // src: GUESS (medium) (set when the target may be updated)
                if ((target->flags & 2) != 0 || *(void**)BSPathingLocation_GetCell((char*)target) == nullptr) {
                    proceed = true;
                } else {
                    u64* holder /* src: GUESS (low) */ = (u64*)*(void**)BSPathingLocation_GetCell(tmpObj.data);
                    Struct_1411ce120_vt* vt /* src: GUESS (low) */ = (Struct_1411ce120_vt*)(*holder);
                    Opaque_1411ce120_p2* targetCell /* src: GUESS (low) */ = (Opaque_1411ce120_p2*)BSPathingLocation_GetCell((char*)target);
                    if (((bool (*)(void*, char*))((const BSPathingCell_vtbl*)vt)->IsInSameSpace)(holder, (char*)targetCell)) {
                        proceed = true;
                    }
                }
                if (proceed) {
                    IMovementState* obj3 = *(IMovementState**)&((Struct_1411ce120_self*)self)[-1].unk00;  // src: GUESS (low) (owner-0x10 object re-read)
                    float scale /* src: GUESS (low) */ = obj3->DoGetMovementSpeed();
                    Vec3_1411ce120 vec;  // src: GUESS (low) (position/time pair filled by vfunc 0x20)
                    vec.xy = 0;
                    vec.z = 0.0f;
                    IMovementState* obj4 = (IMovementState*)((Struct_1411ce120_self*)self)[-1].unk00;  // src: GUESS (low) (owner-0x10 object re-read)
                    obj4->DoGetEulerAngles((clib::NiPoint3*)&vec);
                    ok = MovementUtils_CanReachGoalAtCurrentSpeed(tmpObj.data, (char*)target, vec.z, scale, &out44);
                }
            }
        }
        if (!ok) {
            (((char*)*ctx))[0x3B] = 0;
        }
    }
}

// sub_1411ce3d0  name: MovementAgentPathFollowerStandard::QLastGoalReached  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1411ce3d0: lock a1+0xe8, validate state at +0xf0/+0xf8/+0x100, release lock, return bool.
unsigned int MovementAgentPathFollowerStandard::QLastGoalReached() {
    SKD_FN(1411ce3d0);
    Guard g((float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this*)this)[-1].unk00[0])->lock);  // lock object at +0xe8
    bool ok = true;  // src: GUESS (medium)
    int state = (*(int*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this*)this)[-1].unk00[0])->state);  // src: GUESS (medium)
    if (state) {
        if (state != 0xC && (state != 0xA || (*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this*)this)[-1].unk00[0])->request) == 0 || (*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this*)this)[-1].unk00[0])->path) == 0 || ((Struct_1411ce3d0_pathingRequest*)(*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this_b*)this)[-1].unk00[0])->request))->unk90 <= 0.0f || ((Struct_1411ce3d0_path*)(*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this_b*)this)[-1].unk00[0])->path))->lastLoadedNodeIndex != ((Struct_1411ce3d0_path*)(*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce3d0_this_b*)this)[-1].unk00[0])->path))->virtualNodeCount - 1)) {
            ok = false;
        }
    }
    return (unsigned int)(bool)(ok);
}

// sub_1411ce470  name: MovementAgentPathFollowerStandard::QLastPathInterrupted  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_1411ce470: lock this+0xE8, return (*(int*)(this+0xF0) == 9), unlock via guard.
unsigned int MovementAgentPathFollowerStandard::QLastPathInterrupted() {
    SKD_FN(1411ce470);
    void* lockPtr = (float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce470_this*)this)[-1].unk00[0])->lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((unsigned*)lockPtr);
    LockGuard_1411ce470 guard{lockPtr};  // src: GUESS (medium)
    bool isComplete = *(int*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce470_this*)this)[-1].unk00[0])->state == 9;  // src: GUESS (medium)
    return (unsigned int)(bool)(isComplete);
}

// sub_1411ce4d0  name: MovementAgentPathFollowerStandard::IsPathing  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Checks if state field at +0xF0 matches bitmask 0x2CFE under spinlock
unsigned int MovementAgentPathFollowerStandard::IsPathing() {
    SKD_FN(1411ce4d0);
    // The lock covers the field at +0xE8, which is the lock word for the state at +0xF0.
    LockGuard_1411ce4d0 guard((unsigned*)(float*)&((MovementAgentPathFollowerStandard*)((char*)this - 0x28))->lock);
    uint32_t state = *(uint32_t*)(float*)&((MovementAgentPathFollowerStandard*)((char*)this - 0x28))->state;  // src: GUESS (medium)
    int stateMask = 0x2CFE;  // src: GUESS (medium)
    bool inMask = (state <= 0xD && _bittest((const long*)&stateMask, state));  // src: GUESS (medium)
    return (unsigned int)(bool)(inMask);
}

// sub_1411ce540  name: MovementAgentPathFollowerStandard::IsMoving  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IMovementQueryPathFollowing; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1411ce540: call lock at this+0xE8, return whether this+0xF0 is 4 or 0xD (guard releases lock on exit)
unsigned int MovementAgentPathFollowerStandard::IsMoving() {
    SKD_FN(1411ce540);
    LockRelease g{(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce540_this*)this)[-1].unk00[0])->lock};  // src: GUESS (medium) — RAII guard, releases the lock on exit
    unsigned* lock = (unsigned*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce540_this*)this)[-1].unk00[0])->lock;  // src: GUESS (medium) — BSReadWriteLock at E8
    BSReadWriteLock_LockForRead(lock);
    int state = *(int*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce540_this*)this)[-1].unk00[0])->state;  // src: GUESS (low) — state value at F0, compared against 4 and 0xD
    bool r = (state == 4 || state == 0xD);  // src: GUESS (low)
    return (unsigned int)(bool)(r);
}

// sub_1411ce5b0  name: MovementAgentPathFollowerStandard::GetCurrentGoalAndRadius  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there)
// sub_1411ce5b0: locked lookup of a 3-float vector + float/int out-param from a1 state; returns success flag.
unsigned int MovementAgentPathFollowerStandard::GetCurrentGoalAndRadius(unsigned int* outPos /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    SKD_FN(1411ce5b0);
    Struct_1411ce5b0_self* self /* src: GUESS (high) */ = (Struct_1411ce5b0_self*)this;
    LockGuard_1411ce5b0 g{(char*)&self->lock};  // src: GUESS (medium)
    BSReadWriteLock_LockForRead((unsigned*)&self->lock);
    unsigned char found = 0;  // src: GUESS (medium)
    int state = self->state;  // src: GUESS (medium)
    if ((unsigned)(state - 1) <= 7 || state == 0xD) {
        Struct_1411ce5b0_pathData* pathData = (Struct_1411ce5b0_pathData*)self->pathData;  // src: GUESS (medium)
        if (pathData) {
            int nodeCount = pathData->nodeCount;  // src: GUESS (medium)
            if (nodeCount) {
                unsigned int* node = (unsigned int*)ARRAY_ELEMENT(Struct_1411ce5b0_unk90_el, pathData->nodes, (unsigned)(nodeCount - 1));  // src: GUESS (medium)
                if (node && (pathData->isPartial || pathData->currentIndex != pathData->totalCount - 1 || BSPathingNode_IsTeleportDoorNode((Struct_141204080*)node) || self->pathData->unkA9 || (self->fallback->unk82 & 2) != 0)) {
                    outPos[0] = node[0];
                    outPos[1] = node[1];
                    outPos[2] = node[2];
                    *outValue = 0x41200000;  // float bit pattern 10.0f
                } else {
                    unsigned int* fallback = (unsigned int*)self->fallback;  // src: GUESS (medium)
                    outPos[0] = fallback[0x16];
                    outPos[1] = fallback[0x17];
                    outPos[2] = fallback[0x18];
                    *outValue = fallback[0x23];
                }
                found = 1;
            }
        }
    }
    return (unsigned int)(unsigned char)(found);
}

// sub_1411ce770  name: MovementAgentPathFollowerStandard::HasCurrentGoalAngle  // src: FO4_PDB (order: between 1411cd130 and 1411d16a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 213, here 205)
// sub_1411ce770: lock at this+0xE8, check state chain at +0xF0/+0x100, release lock, return bool.
unsigned int MovementAgentPathFollowerStandard::HasCurrentGoalAngle() {
    SKD_FN(1411ce770);
    LockGuard_1411ce770 guard;  // src: GUESS (medium)
    guard.p = (float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce770_this*)this)[-1].unk00[0])->lock;
    BSReadWriteLock_LockForRead((unsigned*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce770_this*)this)[-1].unk00[0])->lock);
    bool hasSegment = false;  // src: GUESS (medium)
    unsigned state = (*(unsigned*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce770_this*)this)[-1].unk00[0])->state);  // src: GUESS (medium)
    if ((state - 1u) <= 7u || state == 0xDu) {
        Struct_1411ce770_pathData* pathData = (Struct_1411ce770_pathData*)*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce770_this*)this)[-1].unk00[0])->path;  // src: GUESS (low)
        if (pathData) {
            int count = pathData->count;  // src: GUESS (low)
            if (count) {
                Opaque_1411ce770_segment* segment = (Opaque_1411ce770_segment*)ARRAY_ELEMENT(Struct_1411ce770_unk90_el, pathData->nodes, (unsigned)(count - 1));  // src: GUESS (low)
                if (segment) {
                    if (pathData->isPartial) {
                        hasSegment = true;
                    } else if (pathData->currentIndex != pathData->totalCount - 1 && BSPathingNode_IsTeleportDoorNode((Struct_141204080*)segment)) {
                        hasSegment = true;
                    }
                }
            }
        }
    }
    if (!hasSegment) {
        BSPathingRequest* flagsOwner = (BSPathingRequest*)*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce770_this*)this)[-1].unk00[0])->request;  // src: GUESS (low)
        if (flagsOwner)
            hasSegment = (flagsOwner->goal.location.clientData & 0xC) != 0;
    }
    return (unsigned int)(bool)(hasSegment);
}

// sub_1411ce850  name: MovementAgentPathFollowerStandard::CalculateAnticipatedLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_1411ce850: lock self+0xE8, conditionally call virtual + sub_1411d9670 on self+0x100, unlock via guard; returns success flag.
unsigned int MovementAgentPathFollowerStandard::CalculateAnticipatedLocation(float scale /* src: GUESS (medium) */, Opaque_1411ce850_out* out /* src: GUESS (low) */) {
    SKD_FN(1411ce850);
    MovementAgentPathFollowerStandard* s = this;  // src: GUESS (high)
    LockGuard_1411ce850 g;  // src: GUESS (medium)
    g.p = (char*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce850_s_b*)s)[-1].unk00[0])->lock;
    BSReadWriteLock_LockForRead((unsigned*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce850_s_b*)s)[-1].unk00[0])->lock);
    unsigned char success = 0;  // src: GUESS (medium)
    int state = *(int*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce850_s_b*)s)[-1].unk00[0])->state;  // src: GUESS (low)
    if ((unsigned)(state - 1) <= 7 || state == 0xD) {
        Struct_1411ce850_target* target = ((Struct_1411ce850_s*)s)->path;  // src: GUESS (low)
        if (target) {
            if (target->nodeCount) {
                IMovementState* owner = *(IMovementState**)&((Struct_1411ce850_s_b*)s)[-1].movementState;  // src: GUESS (low)
                float ownerSpeed = owner->DoGetMovementSpeed();  // src: GUESS (low)
                float outValue = 0.0f;  // src: GUESS (low)
                BSPathingSolution_ComputeApproxLocationForDistance(((Struct_1411ce850_s*)s)->path, ((Struct_1411ce850_s*)s)->lastParameter, ownerSpeed * scale, &outValue, out);
                success = 1;
            }
        }
    }
    return (unsigned int)(unsigned char)(success);
}

// sub_1411ce920  name: MovementAgentPathFollowerStandard::CalculateAnticipatedLocationAndDirection  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// Lock-guarded dispatch: scales a float via vcall, forwards to two helpers under this+0xe8 lock; returns bool.
unsigned int MovementAgentPathFollowerStandard::CalculateAnticipatedLocationAndDirection(float scale, Opaque_1411ce920_a3* location /* src: GUESS (medium) */, Struct_1411d8d80* outTriple /* src: GUESS (medium) */) {
    SKD_FN(1411ce920);
    MovementAgentPathFollowerStandard* self = this;
    unsigned char r = 0;
    {
        LockGuard_1411ce920 g((char*)&(*(unsigned char(*)[8])((float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce920_self_b*)self)[-1].unk00[0])->lock)));
        int st = *(int*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce920_self_b*)self)[-1].unk00[0])->state;
        if ((unsigned)(st - 1) <= 7 || st == 0xD) {
            Struct_1411ce850_target* o = (Struct_1411ce850_target*)(*(void**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce920_self_b*)self)[-1].unk00[0])->path);
            if (o && o->nodeCount) {
                void* c = ((Struct_1411ce920_self_b*)self)[-1].movementState;
                float v = ((IMovementState*)c)->DoGetMovementSpeed() * scale;  // class: GUESS (confidence: medium) (read, not recorded)
                float lf = *(float*)(uint32_t*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce920_self_b*)self)[-1].unk00[0])->lastParameter;
                BSPathingSolution_ComputeApproxLocationForDistance((*(void**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce920_self_b*)self)[-1].unk00[0])->path), lf, v, &lf, location);  // xmm1 = [self+0xd8] (also spilled to lf)
                r = BSPathingSolution_FindTangentOnPath((MovementAgentPathFollowerStandard*)(*(void**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411ce920_self_b*)self)[-1].unk00[0])->path), lf, outTriple);
            }
        }
    }
    return (unsigned int)(unsigned char)(r);
}

// sub_1411cea10  name: MovementAgentPathFollowerStandard::CalculateMaximumSpeedToFollowPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_1411cea10: validates this->state and subobject, calls two helpers, stores float result to *out, returns bool.
char MovementAgentPathFollowerStandard::CalculateMaximumSpeedToFollowPath(float offsetX /* src: GUESS (low) */, float offsetY /* src: GUESS (low) */, float speed /* src: GUESS (low) */, float maxTime /* src: GUESS (low) */, int* out /* src: GUESS (medium) */) {
    SKD_FN(1411cea10);
    // `this` is the IMovementQueryPathFollowing sub-object at +0x28 (retail: MovementAgentPathFollowerStandard's vtable for IMovementQueryPathFollowing, slot 0xb); the object is `outer`
    MovementAgentPathFollowerStandard* outer = reinterpret_cast<MovementAgentPathFollowerStandard*>(reinterpret_cast<char*>(this) - 0x28);
    char* raw = (char*)this;  // src: GUESS (low) byte view for raw offsets
    int state = outer->state;  // src: GUESS (medium) state field; header types 0xF0 as float, so read as raw int
    if ((unsigned)(state - 1) > 7 && state != 0xd)
        return 0;
    MovementPathRecord* pathData = outer->path;  // src: GUESS (low) path pointer
    if (!pathData || (int)pathData->pathNodes.size == 0)
        return 0;
    IMovementState* subobject = *(IMovementState**)&((Struct_1411cea10_raw*)raw)[-1].movementState;  // src: GUESS (medium) subobject lives before this class's base area
    float timeEstimate = subobject->DoGetMovementSpeed();  // src: GUESS (low) float returned in xmm0
    if (maxTime <= 0.0f || speed <= 0.0f)
        return 0;
    int calcA = 0;  // src: GUESS (low) out-param of helper
    int calcB = 0;  // src: GUESS (low) out-param of helper
    MovementUtils_ComputeTimeAndDistanceToStop(timeEstimate, speed, &calcA, &calcB);
    float calcBFloat = *(float*)&calcB;  // src: GUESS (low) bit-reinterpreted helper output
    float distance = sub_1411da150(outer->path, outer->lastParameter, calcBFloat, offsetX, offsetY, speed, maxTime);  // src: GUESS (low)
    *(float*)out = distance;
    return 1;
}

// sub_1411ceb40  name: MovementAgentPathFollowerStandard::FindPointOnPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0xd of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ceb40: lock follower+0xe8, conditionally call sub_1411d8c20 on follower+0x100 (state check), release lock.
unsigned int MovementAgentPathFollowerStandard::FindPointOnPath(float dt /* src: GUESS (low) */, Opaque_1411ceb40_extra* extra /* src: GUESS (low) */) {
    SKD_FN(1411ceb40);
    Struct_1411ceb40_self* follower /* src: GUESS (medium) */ = (Struct_1411ceb40_self*)this;
    Struct_1411ceb40_self* self = follower;
    void* lock = &self->lock;  // BSReadWriteLock guarding the state below
    BSReadWriteLock_LockForRead((unsigned*)lock);
    LockGuard_1411ceb40 g(lock);
    unsigned char result = 0;
    int state = self->state;  // src: GUESS (medium)
    if ((unsigned)(state - 1) <= 7 || state == 0xd) {
        MovementAgentPathFollowerStandard* target = (MovementAgentPathFollowerStandard*)self->path;  // src: GUESS (low)
        if (target && target->unkA0) {
            float negOne = -1.0f;  // src: GUESS (low)
            result = BSPathingSolution_FindPointOnPath(target, self->currentParameter, dt, true, &negOne, extra, 1.0f);
        }
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1411cec20  name: MovementAgentPathFollowerStandard::FindPointOnPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
unsigned int MovementAgentPathFollowerStandard::FindPointOnPath(float dt /* src: GUESS (low) */, char* target /* src: GUESS (low) */, Struct_1411d8d80* outArg /* src: GUESS (low) */) {
    SKD_FN(1411cec20);
    // lock is the BSReadWriteLock embedded at 0xE8
    LockGuard_1411cec20 g((float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411cec20_this*)this)[-1].unk00[0])->lock);  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    // state at 0xF0 is read as an int (the header types it as float)
    int state = (*(int*)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411cec20_this*)this)[-1].unk00[0])->state);  // src: GUESS (high)
    if ((unsigned)(state - 1) <= 7 || state == 0xD) {
        Struct_1411ce850_target* planner = (Struct_1411ce850_target*)*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411cec20_this*)this)[-1].unk00[0])->path;  // src: GUESS (medium)
        if (planner) {
            if (planner->nodeCount) {
                float outValue = -1.0f;  // src: GUESS (low)
                result = ((int (*)(void* planner /* src: GUESS (medium) */, float a2 /* src: GUESS (low) */, float dt /* src: GUESS (low) */, bool a4 /* src: GUESS (low) */, long long outValuePtr /* src: GUESS (low) */, long long target /* src: GUESS (low) */, float a7 /* src: GUESS (low) */))BSPathingSolution_FindPointOnPath)(planner, (*(float*)(uint32_t*)&((MovementAgentPathFollowerStandard*)&((Struct_1411cec20_this*)this)[-1].unk00[0])->lastParameter), dt, true, (long long)&outValue, (long long)target, 1.0f) && BSPathingSolution_FindTangentOnPath((MovementAgentPathFollowerStandard*)*(char**)(float*)&((MovementAgentPathFollowerStandard*)&((Struct_1411cec20_this*)this)[-1].unk00[0])->path, outValue, outArg);
            }
        }
    }
    return (unsigned int)(bool)(result);
}

// sub_1411cee90  name: MovementAgentPathFollowerStandard::GetDistanceToCurrentGoal  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Locked read of a per-object distance metric into *a2; returns success flag.
unsigned int MovementAgentPathFollowerStandard::GetDistanceToCurrentGoal(float* outDistance /* src: GUESS (medium) */) {
    SKD_FN(1411cee90);
    Struct_1411cee90_raw* raw = (Struct_1411cee90_raw*)this;  // byte-offset access to the fields below (src: GUESS (low))
    char* lockPtr = (char*)&raw->lock;  // BSReadWriteLock at +0xE8 (src: GUESS (low))
    BSReadWriteLock_LockForRead((unsigned*)lockPtr);  // src: GUESS (low)
    LockGuard_1411cee90 g(lockPtr);  // src: GUESS (low)
    unsigned char result;  // src: GUESS (medium)
    int pathMode = raw->pathMode;  // src: GUESS (low)
    MovementAgentPathFollowerStandard* segCtrl;  // src: GUESS (medium)
    if (((unsigned)(pathMode - 1) <= 7 || pathMode == 0xD) &&
        (segCtrl = (MovementAgentPathFollowerStandard*)raw->ctrl) != 0 && segCtrl->unkA0) {
        result = 1;
        unsigned n = segCtrl->unkA0 - 1;  // src: GUESS (low)
        float baseDist = BSPathingSolution_ComputeDistanceBetweenParameters(segCtrl, raw->lastParameter, (float)(long long)n);  // src: GUESS (medium)
        float dist = baseDist;  // src: GUESS (medium)
        Struct_1411cee90_ctrl* ctrl = (Struct_1411cee90_ctrl*)raw->ctrl;  // src: GUESS (medium)
        if (!ctrl->isPartial && !ctrl->isTruncated &&
            ctrl->currentIndex == ctrl->totalCount - 1) {
            float* target = (float*)raw->request;  // src: GUESS (medium)
            int segCount = ctrl->segCount;  // src: GUESS (medium)
            float* lastSeg;  // src: GUESS (medium)
            if (segCount)
                lastSeg = (float*)ARRAY_ELEMENT(Struct_1411cee90_unk90_el, ctrl->nodes, (unsigned)(segCount - 1));
            else
                lastSeg = nullptr;
            float dz = lastSeg[2] - target[0x18];  // src: GUESS (medium)
            float dsq = (float)((lastSeg[0] - target[0x16]) * (lastSeg[0] - target[0x16])) +  // src: GUESS (low)
                        (float)((lastSeg[1] - target[0x17]) * (lastSeg[1] - target[0x17]));  // src: GUESS (low)
            if (fabsf(dz) >= target[0x22])
                dsq = dsq + (float)(dz * dz);
            float sq = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dsq)));  // src: GUESS (medium)
            dist = baseDist + sq;
        }
        *outDistance = dist;
    } else {
        result = 0;
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1411cf000  name: MovementAgentPathFollowerStandard::GetDistanceToStoppingPoint  // src: LE_MAP (by vtable slot, confidence: high: slot 0x10 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411cf000: lock this+0xE8, compute float (from +0x128 or derived count), call sub_1411d23e0, unlock.
unsigned int MovementAgentPathFollowerStandard::GetDistanceToStoppingPoint(Opaque_1411cf000_a2* distance /* src: GUESS (medium) */) {
    SKD_FN(1411cf000);
    Struct_1411cf000_a1* follower = (Struct_1411cf000_a1*)this;
    void* lockObj = &follower->lock;  // src: GUESS (confidence: medium)
    BSReadWriteLock_LockForRead((unsigned*)lockObj);
    LockGuard_1411cf000 g;
    g.p = lockObj;
    float f = follower->stoppingParameter;
    Struct_1411cf000_p* p = (Struct_1411cf000_p*)follower->request;
    if (p && (p->flags & 3) == 1) {
        unsigned v = (unsigned)(follower->path->unkA0) - 1;
        f = (float)(long long)v;
    }
    unsigned char r = MovementAgentPathFollowerStandard_GetDistanceToParameterImpl((MovementAgentPathFollowerStandard*)((char*)follower - 0x28), f, (float*)distance);
    return (unsigned int)(unsigned char)(r);
}

// sub_1411cf0b0  name: MovementAgentPathFollowerStandard::GetStoppingPoint  // src: LE_MAP (by vtable slot, confidence: high: slot 0x11 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411cf0b0: lock this+0xE8, run two guarded predicates on +0x100 with a float, unlock; returns bool.
unsigned int MovementAgentPathFollowerStandard::GetStoppingPoint(Opaque_1411cf0b0_a2* outPosition /* src: GUESS (medium) */, Opaque_1411cf0b0_a3* distance /* src: GUESS (medium) */) {
    SKD_FN(1411cf0b0);
    MovementAgentPathFollowerStandard* follower = (MovementAgentPathFollowerStandard*)((char*)this - 0x28);  // `this` is the IMovementQueryPathFollowing part
    unsigned* lock = (unsigned*)(float*)&follower->lock;
    BSReadWriteLock_LockForRead(lock);
    LockGuard_1411cf0b0 g{lock};
    bool r = false;
    float f = ((Struct_1411cf0b0_a1*)((MovementAgentPathFollowerStandard*)this))->stoppingParameter;  // an unfinished path: the stored parameter, not the last point
    if (((Struct_1411cf0b0_a1*)((MovementAgentPathFollowerStandard*)this))->request && ((((Struct_1411cf0b0_unkF8*)(((Struct_1411cf0b0_a1*)((MovementAgentPathFollowerStandard*)this))->request))->flags) & 3) == 1) {
        unsigned n = ((MovementAgentPathFollowerStandard*)(((Struct_1411cf0b0_a1*)((MovementAgentPathFollowerStandard*)this))->path))->unkA0 - 1;
        f = (float)(long long)n;
    }
    if (((Struct_1411cf0b0_a1*)((MovementAgentPathFollowerStandard*)this))->path && MovementAgentPathFollowerStandard_GetDistanceToParameterImpl((MovementAgentPathFollowerStandard*)((char*)((MovementAgentPathFollowerStandard*)this) - 0x28), f, (float*)distance)) {
        if (BSPathingSolution_ComputeLocationFromParameter((MovementAgentPathFollowerStandard*)((Struct_1411cf0b0_a1*)((MovementAgentPathFollowerStandard*)this))->path, f, (float*)outPosition))
            r = true;
    }
    return (unsigned int)(bool)(r);
}

// sub_1411cf1a0  name: MovementAgentPathFollowerStandard::GetDistanceToParameter  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
unsigned int MovementAgentPathFollowerStandard::GetDistanceToParameter(float f /* src: GUESS (low) */, Opaque_1411cf1a0_p3* distance /* src: GUESS (low) */) {
    SKD_FN(1411cf1a0);
    IMovementQueryPathFollowing* self = (IMovementQueryPathFollowing*)this;
    void* lock = ((Struct_1411cf1a0_self*)self)->lock;  // src: GUESS (high)
    BSReadWriteLock_LockForRead((unsigned*)lock);
    LockGuard_1411cf1a0 guard(lock);  // src: GUESS (high)
    unsigned char result = MovementAgentPathFollowerStandard_GetDistanceToParameterImpl((MovementAgentPathFollowerStandard*)((char*)self - 0x28), f, (float*)distance);  // src: GUESS (medium)
    return (unsigned int)(unsigned char)(result);
}

// sub_1411cf2f0  name: MovementAgentPathFollowerStandard::IterateOverNextNodes  // src: LE_MAP (by vtable slot, confidence: high: slot 0x13 of IMovementQueryPathFollowing; the LE vtable of the class has the same number of slots and this function there)
char MovementAgentPathFollowerStandard::IterateOverNextNodes(char* callback /* src: GUESS (low) */) {
    SKD_FN(1411cf2f0);
    // `this` is the IMovementQueryPathFollowing sub-object at +0x28 (retail: MovementAgentPathFollowerStandard's vtable for IMovementQueryPathFollowing, slot 0x13); the object is `outer`
    MovementAgentPathFollowerStandard* outer = reinterpret_cast<MovementAgentPathFollowerStandard*>(reinterpret_cast<char*>(this) - 0x28);
    int mode = (outer->state);  // src: GUESS (medium)
    if ((unsigned)(mode - 1) > 7 && mode != 0xD)
        return 0;
    MovementPathRecord* table = outer->path;  // src: GUESS (medium)
    if (!table || (int)table->pathNodes.size == 0)
        return 0;
    float orig = outer->lastParameter;  // src: GUESS (low)
    int truncated = orig;  // src: GUESS (medium)
    float startIndex = orig;  // src: GUESS (low)
    if (truncated != (int)0x80000000 && (float)truncated != orig) {
        __m128 t = _mm_set_ss(orig);
        int s = _mm_movemask_ps(_mm_unpacklo_ps(t, t)) & 1;
        startIndex = !s + truncated;
    }
    float cur = orig;  // src: GUESS (low)
    float acc = 0.0f;  // src: GUESS (medium)
    unsigned idx = startIndex;  // src: GUESS (medium)
    do {
        MovementAgentPathFollowerStandard* curTable = (MovementAgentPathFollowerStandard*)*(char**)&outer->path;  // src: GUESS (medium)
        if (idx >= (unsigned int)curTable->unkA0)
            break;
        Opaque_1411cf2f0_entry* entry = (Opaque_1411cf2f0_entry*)ARRAY_ELEMENT(Struct_MovementAgentPathFollowerStandard_unk90_el, curTable->pathNodes, idx);  // src: GUESS (medium)
        float r = BSPathingSolution_ComputeDistanceBetweenParameters(curTable, cur, idx);  // src: GUESS (low)
        acc = acc + r;
        float fi = idx;  // src: GUESS (medium)
        cur = fi;
        ++idx;
        if (!((int (*)(void*, void*, float, float))(*(const IMovementQueryPathFollowing__INodeVisitor_vtbl**)callback)->operator__)(callback, entry, fi, acc))
            break;
    } while (1);
    return 1;
}

// sub_1411cf430  name: MovementAgentPathFollowerStandard::GetCurrentPathDirection  // src: LE_MAP (by vtable slot, confidence: high: slot 0x14 of IMovementQueryPathFollowing; the LE vtable of the same class and base has the same number of slots (21) and this function there)
// sub_1411cf430: state-gated delta (vtable out-vec3 minus this+0xCC) forwarded to sub_141246250.
// Retail [rsp+0x30] is ONE 12-byte out-vector (qword 0 + dword 0, then &[rsp+0x30] to vfunc +0x18).
unsigned int MovementAgentPathFollowerStandard::GetCurrentPathDirection(Opaque_1411cf430_extra* extra /* src: GUESS (low) */) {
    SKD_FN(1411cf430);
    Struct_1411cf430_self* self /* src: GUESS (high) */ = (Struct_1411cf430_self*)this;
    int followState = self->followState;  // src: GUESS (medium)
    if ((unsigned)(followState - 1) > 7 && followState != 0xD)
        return 0;
    Struct_1411ce850_target* pathData = self->path;  // src: GUESS (low)
    if (!pathData || pathData->nodeCount == 0)
        return 0;
    IMovementState* owner = (IMovementState*)((Struct_1411cf430_self_b*)self)[-1].unk00;  // src: GUESS (low)
    float outPos[3];  // src: GUESS (medium)
    outPos[0] = 0.0f;
    outPos[1] = 0.0f;
    outPos[2] = 0.0f;
    owner->DoGetLocation((clib::NiPoint3*)outPos);
    float dy = self->pathPointY - outPos[1];  // src: GUESS (low)
    MovementAgentPathFollowerStandard* pathDataForCall = (MovementAgentPathFollowerStandard*)(self->path);  // src: GUESS (low)
    float delta[3];  // src: GUESS (medium)
    delta[0] = self->pathPointX - outPos[0];
    float dz = self->pathPointZ - outPos[2];  // src: GUESS (low)
    delta[1] = dy;
    delta[2] = dz;

    return (unsigned int)(unsigned char)(PathFollowerStateFollowPathToParameter_ComputeCurrentPathDirection_46250(pathDataForCall, delta, self->lastParameter, &self->pathPointX, extra));  // retail xmm2 = this+0xd8
}

// sub_1411cf510  name: MovementAgentPathFollowerStandard::StopMoving  // src: FO4_PDB (order: between 1411cd130 and 1411d16a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 530, here 797)
// sub_1411cf510: PathFollowerStandard (secondary base at agent+0x30) validity check under the agent lock.
// While the follower is in states 1..8 / 0xd with a live path (a1+0xf8): compare the actor's position with the
// path target; if still inside the tolerance either re-issue the follow request (sub_1412455b0 -> 141246b70) or
// finish (return 1); if the target moved away, drop the path (state 9) unless a2 is set and the actor's navmesh
// location still equals the current path point (return 2 on drop, 0 otherwise).
unsigned int MovementAgentPathFollowerStandard::StopMoving(int checkOnly /* src: GUESS (medium) */) {
    SKD_FN(1411cf510);
    MovementAgentPathFollowerStandard* follower /* src: GUESS (medium) */ = this;
    LockGuard_1411cf510 guard(((char*)&follower->stoppedMovingFunctor));
    unsigned int result = 0;
    MovementAgentPathFollowerStandard* agent = (MovementAgentPathFollowerStandard*)((char*)follower - 0x30);
    unsigned int state = *(unsigned int*)&follower->lastMovementEulerX;
    if ((state - 1) <= 7 || state == 0xd) {
        Struct_1411ce850_target* path = (Struct_1411ce850_target*)((Struct_1411cf510_follower*)follower)->pathSolution;
        if (path && path->nodeCount != 0) {
            float actorPos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
            IMovementState* owner = (IMovementState*)((Struct_1411cf510_follower_b*)follower)[-1].owner;  // src: GUESS (low)
            owner->DoGetLocation((clib::NiPoint3*)actorPos);
            float tolerance = 0.0f;  // src: GUESS (medium)
            float targetPos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
            char* queryBase = (char*)follower - 8;  // src: GUESS (medium)
            bool gotTarget = ((bool (*)(char*, float*, float*))(*(const IMovementQueryPathFollowing_vtbl**)queryBase)->GetCurrentGoalAndRadius)(queryBase, targetPos, &tolerance);  // src: GUESS (medium)
            float ptX, ptY, ptZ;  // src: GUESS (medium)
            if (gotTarget) {
                ptZ = targetPos[2];
                ptY = targetPos[1];
                ptX = targetPos[0];
            } else {
                ptX = actorPos[0];
                ptY = actorPos[1];
                ptZ = actorPos[2];
                targetPos[0] = ptX;
                targetPos[1] = ptY;
                targetPos[2] = ptZ;
            }
            float dz = ptZ - actorPos[2];
            float dist = sqrtf((ptY - actorPos[1]) * (ptY - actorPos[1]) + (ptX - actorPos[0]) * (ptX - actorPos[0]));
            if (dist >= tolerance || fabsf(dz) >= ((Struct_1411cf510_unkF0*)(((Struct_1411cf510_follower*)follower)->followerSettings))->heightTolerance) {
                alignas(16) char navPoint[0x30];  // src: GUESS (medium)
                BSPathingLocation_ctor_b65c0(navPoint);
                owner = (IMovementState*)((Struct_1411cf510_follower_b*)follower)[-1].owner;
                ((void (*)(char*, void*))(*(const IMovementState_vtbl**)owner)->DoGetPathingLocation)((char*)owner, navPoint);
                char* pathPoints = *(char**)&((MovementControllerAI*)(((Struct_1411cf510_follower*)follower)->pathSolution))->actor;  // src: GUESS (medium)
                unsigned long long entryIdx = (unsigned int)(long long)((Struct_1411cf510_follower*)follower)->pathParameter;  // src: GUESS (medium)
                Struct_1411cf510_pathEntry* pathEntry = (Struct_1411cf510_pathEntry*)&((Struct_1411cf510_pathPoints_el*)pathPoints)[entryIdx];  // src: GUESS (medium)
                bool same;
                if (pathEntry->navMesh == ((Struct_1411cf510_navPoint*)navPoint)->navMesh)
                    same = true;
                else if (pathEntry->triangleIndex == 0xffff)
                    same = (((Struct_1411cf510_navPoint*)navPoint)->triangleIndex == 0xffff);
                else
                    same = false;
                if (!checkOnly || !same) {
                    *(unsigned int*)&follower->lastMovementEulerX = 9;
                    Struct_1411cf510_ownedRef* ownedRef = (Struct_1411cf510_ownedRef*)((Struct_1411cf510_follower*)follower)->followerSettings;  // src: GUESS (low)
                    if (ownedRef) {
                        ((Struct_1411cf510_follower*)follower)->followerSettings = 0;
                        if (_InterlockedExchangeAdd((volatile long*)&ownedRef->refCount, -1) == 1)
                            ((PolymorphicObject*)ownedRef)->DeletingDtor(1);
                    }
                    MovementControllerAI* pathRef = (MovementControllerAI*)((Struct_1411cf510_follower*)follower)->pathSolution;  // src: GUESS (low)
                    if (pathRef) {
                        ((Struct_1411cf510_follower*)follower)->pathSolution = 0;
                        if (_InterlockedExchangeAdd((volatile long*)pathRef, -1) == 1) {
                            BSPathingSolution_dtor((char*)pathRef);
                            operator_delete_sized(pathRef, 0xb0);
                        }
                    }
                    *(unsigned int*)&((Struct_1411cf510_follower*)follower)->pathParameter = 0;
                    MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
                    result = 2;
                }
                BSPathingLocation_dtor_b6ab0(navPoint);
            } else {
                if (MovementAgentPathFollowerStandard_ShouldRotateAtGoal(agent)) {
                    MovementAgentPathFollowerStandard_StartRotatingTowardsGoal((char*)agent);
                    MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
                } else {
                    alignas(16) char request[0x60];  // src: GUESS (medium)
                    PathFollowerStateUpdateData_ctor(request, &follower->lastMovementEulerZ, &follower->lastPointOnPathY, *(void**)&((Struct_1411cf510_follower_b*)follower)[-1].owner, ((Struct_1411cf510_follower*)follower)->goalReachedParameter,
                                                     ((Struct_1411cf510_follower_2*)follower)->unkC4, ((Struct_1411cf510_follower*)follower)->pathParameter, 0.0f);
                    float speed = MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(agent);  // src: GUESS (low)
                    PathFollower_SetTargetLocation((char*)&agent->unkA0, request, (char*)&agent->lastMovementEulerX, speed, (unsigned long long)&agent->stoppedMovingFunctor);
                    agent->state = 0xa;
                    *(char**)&agent->currentState = (char*)&agent->unkA0;
                    PathFollowerStateUpdateData_dtor(request);
                    MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
                }
                result = 1;
            }
        }
    }
    return result;
}

// sub_1411cf840  name: MovementAgentPathFollowerStandard::SaveGame  // src: FO4_PDB (order: between 1411cd130 and 1411d16a0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 771, here 609)
// sub_1411cf840: serializes object fields and sub-objects with a CheckEndReachedFunctorMapper
void MovementAgentPathFollowerStandard::SaveGame(PathingStreamSaveGame* archive /* src: GUESS (medium) */) {
    SKD_FN(1411cf840);
    // archive vtable slots: vf4 = write u32, vf1 = write float, vfC/vfD = write sub-block, vfE = write ref
    archive->DoWrite_4(this->state);
    ((void (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWritePathingRequest)(archive, &this->request);
    ((void (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWritePathingSolution)(archive, &this->path);
    archive->DoWrite_1(this->lastMovementEulerX);
    archive->DoWrite_1(this->lastMovementEulerY);
    archive->DoWrite_1(this->lastMovementEulerZ);
    archive->DoWrite_1(this->lastPointOnPathX);
    archive->DoWrite_1(this->lastPointOnPathY);
    archive->DoWrite_1(this->lastPointOnPathZ);
    archive->DoWrite_1(this->lastParameter);

    RefPtr ref((char*)&this->__vftable_IMovementPlayIdleResult_);
    ((void (*)(void*, void**))(*(PathingStreamSaveGame_vtbl**)(archive))->DoWritePlayIdleResult)(archive, &ref.p);

    archive->DoWrite_1(this->pointOnRadiusParameter);
    archive->DoWrite_1(this->nextActionParameter);
    archive->DoWrite_1(this->nextActionSpeed);
    archive->DoWrite_4(this->nextNodeWithAction);
    archive->DoWrite_4(this->cannedTurnState);

    // sub-objects at C0/D0/E0 are saved directly through their own vtable slot 2
    void* subObjC0 = &this->parameterReachedFunctor;  // src: GUESS (low)
    ((void (*)(void*, void*))(*(const ICheckEndReachedFunctor_vtbl**)subObjC0)->SaveGame)(subObjC0, archive);
    void* subObjD0 = &this->goalReachedFunctor;  // src: GUESS (low)
    ((void (*)(void*, void*))(*(const ICheckEndReachedFunctor_vtbl**)subObjD0)->SaveGame)(subObjD0, archive);
    void* subObjE0 = &this->stoppedMovingFunctor;  // src: GUESS (low)
    ((void (*)(void*, void*))(*(const ICheckEndReachedFunctor_vtbl**)subObjE0)->SaveGame)(subObjE0, archive);

    Mapper mapper((char*)&this->parameterReachedFunctor, (char*)&this->goalReachedFunctor, (char*)&this->stoppedMovingFunctor);

    // remaining sub-objects at 48/80/60/A0 are saved with the mapper as extra argument
    void* subObj48 = &this->playIdleState;  // src: GUESS (low)
    ((void (*)(void*, void*, void*))(*(const IPathFollowerState_vtbl**)subObj48)->SaveGame)(subObj48, archive, &mapper);
    void* subObj80 = &this->followPathToParameterState;  // src: GUESS (low)
    ((void (*)(void*, void*, void*))(*(const IPathFollowerState_vtbl**)subObj80)->SaveGame)(subObj80, archive, &mapper);
    void* subObj60 = &this->turnToAngleState;  // src: GUESS (low)
    ((void (*)(void*, void*, void*))(*(const IPathFollowerState_vtbl**)subObj60)->SaveGame)(subObj60, archive, &mapper);
    void* subObjA0 = &this->unkA0;  // src: GUESS (low)
    ((void (*)(void*, void*, void*))(*(const IPathFollowerState_vtbl**)subObjA0)->SaveGame)(subObjA0, archive, &mapper);
}

// sub_1411cfe00  name: MovementAgentPathFollowerStandard::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; 6 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// Acquire lock at self+0xd0, clamp *(*agentState+0x4c) by a predicate-gated value, release lock.
void MovementAgentPathFollowerStandard::UpdateSmallDelta(void** agentState /* src: GUESS (low) */) {
    SKD_FN(1411cfe00);
    IMovementHandlerAgent* self /* src: GUESS (medium) */ = (IMovementHandlerAgent*)this;
    char* lock = (char*)((Struct_1411cfe00_self*)self)->lock;
    BSReadWriteLock_LockForRead((unsigned*)lock);
    LockGuard_1411cfe00 g = {lock};
    float rotationSpeed = ((IMovementState*)(((Struct_1411cfe00_self_b*)self)[-1].unk00))->DoGetRotationSpeed();
    float floorSpeed = 0.0f;  // src: GUESS (medium)
    void* planner = (char*)self - 0x18;  // src: GUESS (low)
    if (((bool (*)(void*, float, float, float, float, float*))(*(const IMovementQueryPathFollowing_vtbl**)planner)->CalculateMaximumSpeedToFollowPath)(planner, rotationSpeed, ((Struct_1411cfe00_agentState*)(*agentState))->deceleration, ((Struct_1411cfe00_agentState*)(*agentState))->acceleration, ((Struct_1411cfe00_agentState*)(*agentState))->deltaTime, &floorSpeed)) {
        float speedLimit = ((Struct_1411cfe00_agentState*)(*agentState))->desiredSpeed;  // src: GUESS (medium)
        float speed = IMovementState_DenormalizeSpeed(((Struct_1411cfe00_self_b*)self)[-1].unk00, fMinNormalizedSpeedForSlowdown_Pathfinding);  // src: GUESS (medium)
        speed = speed > floorSpeed ? speed : floorSpeed;
        speed = speed < speedLimit ? speed : speedLimit;
        ((Struct_1411cfe00_agentState*)(*agentState))->desiredSpeed = speed;
    }
}

// sub_1411d2e30  name: MovementAgentPathFollowerStandard::`scalar deleting destructor'  // src: FO4_PDB (MovementAgentPathFollowerStandard::`scalar deleting destructor', callerprop (fixpoint) sim 0.74)
// sub_1411d2e30: calls sub_1411ccbf0(this); if (flags & 1) sub_1415a743c(this, 0x168); returns this.
MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2e30);
    this->Destruct();
    // bit 0 of flags requests the extra call with 0x168
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x168);
    return this;
}

// sub_1411db230  name: BSPathingSolution::FindPointOnPathImpl<SqrLengthFromVerticalSegmentFunctor>  // src: LE_MAP (??$FindPointOnPathImpl@VSqrLengthFromVerticalSegmentFunctor@@@BSPathingSolution@@ABE_NAAVSqrLengthFromVerticalSegmentFunctor@@MM_NAAMAAVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411db230 -- MovementAgentPathFollowerStandard: search the path (0x48-byte control points at +0x90, count
//   at +0xa0) for the first hit of the capsule a2 (inflated by a4/a8, see sub_1411db660), starting at path
//   parameter a3 (integer part = segment, fraction = position inside it). a5 != 0 walks forward to the end, a5 == 0
//   backwards to the start. For every segment the Hermite block is rebuilt (sub_140190410 between control points i
//   and i+1) and handed to sub_1411db660. On a hit *a6 becomes segment index + the segment-local parameter and a7
//   the intersection point; when the walk runs off the end, *a6 is the last parameter (count-1, or 0) and a7 the end
//   point. Returns whether the starting parameter lay inside the path (count > 0 and 0 < a3 / a3 < count-1).
bool MovementAgentPathFollowerStandard::FindCapsuleHitOnPath(float* capsule /* src: GUESS (medium) */, float path_param /* src: GUESS (medium) */, float radius_a /* src: GUESS (low) */, char forward /* src: GUESS (high) */, float* out_param /* src: GUESS (medium) */, float* out_point /* src: GUESS (medium) */, float radius_b /* src: GUESS (low) */) {
    SKD_FN(1411db230);
    float seg[24];
    int count = this->unkA0;  // src: GUESS (high) point count at +0xa0
    bool inRange = (count != 0);  // src: GUESS (medium) starting parameter inside path
    if (!count)
        return inRange;

    if (forward) {
        int last_index = count - 1;  // src: GUESS (high) last control point index
        float last = last_index;  // src: GUESS (high) last parameter value
        inRange = last > path_param;
        if (!inRange) {
            *out_param = last;
            const int* p = count ? (const int*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)(*(void**)&this->pathNodes))[(unsigned)(this->unkA0 - 1)] : 0;
            copy3(out_point, p);
            return inRange;
        }
        int seg_index = path_param;  // src: GUESS (high) segment index from integer part
        BSPathingSpline_ctor(seg);
        char* pts = (char*)(*(void**)&this->pathNodes);  // src: GUESS (high) control point array
        build_seg(seg, pts, seg_index);
        float local_t = path_param - (float)seg_index;  // src: GUESS (high) segment-local parameter
        unsigned char found = BSPathingSpline_FindPointOnSpline(seg, capsule, local_t, radius_a, forward, out_param, out_point, radius_b);
        while (!found) {
            if (!inRange)
                break;
            ++seg_index;
            inRange = seg_index < last_index;
            if (inRange) {
                build_seg(seg, (char*)(*(void**)&this->pathNodes), seg_index);
                found = BSPathingSpline_FindPointOnSpline(seg, capsule, 0.0f, radius_a, forward, out_param, out_point, radius_b);
            } else {
                *out_param = last;
                copy3(out_point, BSPathingSolution_GetLastNode((char*)this));
            }
        }
        if (found && inRange)
            *out_param = (float)seg_index + *out_param;
        return inRange;
    }

    inRange = path_param > 0.0f;
    if (!inRange) {
        *out_param = 0.0f;
        const int* p = (const int*)(*(void**)&this->pathNodes);
        copy3(out_point, p);
        return inRange;
    }
    int int_part = path_param;  // src: GUESS (medium) integer part of path parameter
    int start_idx = int_part >= 0 ? int_part : 0;  // src: GUESS (medium) clamped start segment
    int idx = (start_idx < count - 1) ? start_idx : start_idx - 1;  // src: GUESS (medium) segment to test first
    BSPathingSpline_ctor(seg);
    build_seg(seg, (char*)(*(void**)&this->pathNodes), idx);
    float local_t = path_param - (float)idx;  // src: GUESS (medium) segment-local parameter
    unsigned char found = BSPathingSpline_FindPointOnSpline(seg, capsule, local_t, radius_a, 0, out_param, out_point, radius_b);
    while (!found) {
        if (!inRange)
            break;
        unsigned prev = idx;  // src: GUESS (high) segment just tested
        idx = idx - 1;
        inRange = idx >= 0;
        if (inRange) {
            char* pts = (char*)(*(void**)&this->pathNodes);
            Struct_1411db230_p0* previousNode = (Struct_1411db230_p0*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)pts)[(unsigned)idx];
            Struct_1411db230_p1* currentNode = (Struct_1411db230_p1*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)pts)[prev];
            BSPathingSpline_SetKeys(seg, (float*)previousNode, &previousNode->tangent, (float*)currentNode, &currentNode->tangent);
            found = BSPathingSpline_FindPointOnSpline(seg, capsule, 1.0f, radius_a, 0, out_param, out_point, radius_b);
        } else {
            *out_param = 0.0f;
            copy3(out_point, (const int*)(*(void**)&this->pathNodes));
        }
    }
    if (found && inRange)
        *out_param = (float)idx + *out_param;
    return inRange;
}

// sub_1411dbca0  name: MovementAgentPathFollowerStandard::AdvanceAlongPathByDistance  // src: GUESS (confidence: medium) (steps path parameter by dt, accumulates segment length against maxLen, samples via SampleAtParam)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411dbca0 -- MovementAgentPathFollowerStandard: advance along the path from parameter t until the
//   accumulated distance exceeds maxLen (a4) or the end is reached, sampling the path in steps of dt.
//   dt = 1 / DAT_1420d3fc0, tuned by the first sub_1411dae00 probe and clamped to [DAT_1420d3fd8 * dt, dt]. Each
//   sample feeds sub_1411d8ef0 (frame at the parameter) and sub_1412100d0, which updates the state float a2[0];
//   when a step crosses into the next control segment an extra sample is taken exactly on the control point.
//   The return value is the low byte left in eax by the last sub_1411d8b00 / the segment count - 1.
char MovementAgentPathFollowerStandard::AdvanceAlongPathByDistance(float* state /* src: GUESS (medium) */, float t /* src: GUESS (medium) */, float maxLen /* src: GUESS (high) */) {
    SKD_FN(1411dbca0);
    MovementAgentPathFollowerStandard* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> MovementAgentPathFollowerStandard)
    float len = 0.0f;  // src: GUESS (medium) accumulated path length
    float tangent[3];
    tangent[0] = 0.0f;
    tangent[1] = 0.0f;
    tangent[2] = 0.0f;
    int count = this->unkA0;
    bool probe = (count != 0);
    float dt = 1.0f / (float)(unsigned long long)iFindMaxSpeedMinIterationCount_Pathfinding;  // src: GUESS (medium) sample step
    float probeStep = dt;
    float step = dt;
    float minStep = fFindMaxSpeedMinParamIncrementPercent_Pathfinding * dt;

    if (count) {
        float samplePosition[3];
        samplePosition[0] = 0.0f;
        samplePosition[1] = 0.0f;
        samplePosition[2] = 0.0f;
        BSPathingSolution_ComputeLocationFromParameter(self, t, samplePosition);
        float* ptrs[1];
        ptrs[0] = samplePosition;
        probe = (unsigned char)BSPathingSolution_FindPointOnPathImpl_dae00(self, ptrs, t, maxLen, true, &probeStep, (uint32_t*)tangent, 1.0f) != 0;
        step = probeStep;
    }
    if (probe) {
        step = (step - t) * dt;
        if (!(step < dt))
            step = dt;
        if (!(step >= minStep))
            step = minStep;
    } else if (step > dt) {
        step = dt;
    } else if (!(step >= minStep)) {
        step = minStep;
    }

    float position[3];
    position[0] = 0.0f;
    position[1] = 0.0f;
    position[2] = 0.0f;
    unsigned char ret = BSPathingSolution_ComputeLocationFromParameter(self, t, position);
    bool done = false;
    if (!(maxLen < 0.0f)) {
        float px = position[0], py = position[1], pz = position[2];  // src: GUESS (medium) previous path point
        for (;;) {
            if (done)
                break;
            tangent[0] = 0.0f;
            tangent[1] = 0.0f;
            tangent[2] = 0.0f;
            position[0] = 0.0f;
            position[1] = 0.0f;
            position[2] = 0.0f;
            ((BSPathingSolution*)self)->FindTangentAndAccelerationOnPath(t, tangent, position);
            state[0] = MovementUtils_ComputeSpeedToReachMaxSpeedOnCurveAtDistance(state[0], state[2], state[3], state[1], state[4], len, tangent, position);

            float tn = t + step;  // src: GUESS (medium) next sample parameter
            if ((int)(long long)t + 1 == (int)(long long)tn) {
                // step crosses a control point: sample exactly on it
                unsigned idx = (unsigned)(long long)tn;
                Struct_1411dbca0_pt* pt = (Struct_1411dbca0_pt*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)(*(void**)&this->pathNodes))[idx];
                float nx = pt->x;
                float ny = pt->y;
                float nz = pt->z;
                float dz = pz - nz;
                float dx = px - nx;
                float dy = py - ny;
                float sum = dy * dy + dx * dx;
                sum = sum + dz * dz;
                t = (float)(unsigned long long)idx;
                px = nx;
                py = ny;
                pz = nz;
                len += fsqrt_(sum);
                ((BSPathingSolution*)self)->FindTangentAndAccelerationOnPath(t, tangent, position);
                state[0] = MovementUtils_ComputeSpeedToReachMaxSpeedOnCurveAtDistance(state[0], state[2], state[3], state[1], state[4], len, tangent, position);
            }

            unsigned lastIndex = this->unkA0 - 1;  // src: GUESS (medium) last segment index
            ret = lastIndex;
            done = tn > (float)(unsigned long long)lastIndex;
            if (!done) {
                float samplePosition[3];
                samplePosition[0] = 0.0f;
                samplePosition[1] = 0.0f;
                samplePosition[2] = 0.0f;
                ret = BSPathingSolution_ComputeLocationFromParameter(self, tn, samplePosition);
                float dx = px - samplePosition[0];
                float dy = py - samplePosition[1];
                float dz = pz - samplePosition[2];
                px = samplePosition[0];
                py = samplePosition[1];
                pz = samplePosition[2];
                t = tn;
                len += fsqrt_((dy * dy + dx * dx) + dz * dz);
            }
            if (len > maxLen)
                break;
        }
    }
    return ret;
}

// sub_1411dc040  name: MovementAgentPathFollowerStandard::GetMinTurningRadius  // src: GUESS (confidence: medium) (walks path like sibling length walker; computes curvature radius per sample; keeps minimum into *min)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411dc040 -- MovementAgentPathFollowerStandard: smallest turning radius along the path. Walks the path
//   from parameter t exactly like sub_1411dbca0 (step dt = 1 / DAT_1420d3fc0, tuned by sub_1411dae00 and clamped
//   to [DAT_1420d3fd8 * dt, dt], an extra sample on every control point crossed, until the walked length exceeds
//   maxLen), but at every sample takes the first and second derivative (x,y) from sub_1411d8ef0 and computes the
//   curvature radius |d1|^3 / |d1 x d2| (FLT_MAX when the cross product is <= 0.1). *a2 keeps the minimum.
char MovementAgentPathFollowerStandard::GetMinTurningRadius(float* minRadius /* src: GUESS (high) */, float pathT /* src: GUESS (medium) */, float maxLen) {
    SKD_FN(1411dc040);
    char* self /* src: GUESS (high) */ = (char*)this;
    float len = 0.0f;
    float position[3];
    position[0] = 0.0f;
    position[1] = 0.0f;
    position[2] = 0.0f;
    int count = this->unkA0;
    bool probe = (count != 0);
    float dt = 1.0f / (float)(unsigned long long)iFindMaxSpeedMinIterationCount_Pathfinding;
    float foundParam = dt;
    float step = dt;
    float minStep = fFindMaxSpeedMinParamIncrementPercent_Pathfinding * dt;

    if (count) {
        float samplePosition[3];
        samplePosition[0] = 0.0f;
        samplePosition[1] = 0.0f;
        samplePosition[2] = 0.0f;
        BSPathingSolution_ComputeLocationFromParameter((MovementAgentPathFollowerStandard*)self, pathT, samplePosition);
        float* ptrs[1];
        ptrs[0] = samplePosition;
        probe = (unsigned char)BSPathingSolution_FindPointOnPathImpl_dae00(self, ptrs, pathT, maxLen, true, &foundParam, (uint32_t*)position, 1.0f) != 0;
        step = foundParam;
    }
    if (probe) {
        step = (step - pathT) * dt;
        if (!(step < dt))
            step = dt;
        if (!(step >= minStep))
            step = minStep;
    } else if (step > dt) {
        step = dt;
    } else if (!(step >= minStep)) {
        step = minStep;
    }

    position[0] = 0.0f;
    position[1] = 0.0f;
    position[2] = 0.0f;
    unsigned char ret = BSPathingSolution_ComputeLocationFromParameter((MovementAgentPathFollowerStandard*)self, pathT, position);
    bool done = false;
    if (!(maxLen < 0.0f)) {
        float px = position[0], py = position[1], pz = position[2];
        float tangent[3];
        for (;;) {
            if (done)
                break;
            tangent[0] = 0.0f;
            tangent[1] = 0.0f;
            tangent[2] = 0.0f;
            position[0] = 0.0f;
            position[1] = 0.0f;
            position[2] = 0.0f;
            BSPathingSolution_FindTangentAndAccelerationOnPath(self, pathT, tangent, position);
            radius_sample(minRadius, tangent, position);

            float tn = pathT + step;
            if ((int)(long long)pathT + 1 == (int)(long long)tn) {
                unsigned idx = (unsigned)(long long)tn;
                Struct_1411dbca0_pt* pt = (Struct_1411dbca0_pt*)&((Struct_MovementAgentPathFollowerStandard_unk90_el*)(*(void**)&this->pathNodes))[idx];
                float nx = pt->x;
                float ny = pt->y;
                float nz = pt->z;
                float dz = pz - nz;
                float dx = px - nx;
                float dy = py - ny;
                float sum = dy * dy + dx * dx;
                sum = sum + dz * dz;
                pathT = (float)(unsigned long long)idx;
                px = nx;
                py = ny;
                pz = nz;
                len += fsqrt__1411dc040(sum);
                BSPathingSolution_FindTangentAndAccelerationOnPath(self, pathT, tangent, position);
                radius_sample(minRadius, tangent, position);
            }

            unsigned lastIndex = this->unkA0 - 1;
            ret = lastIndex;
            done = tn > (float)(unsigned long long)lastIndex;
            if (!done) {
                float samplePosition[3];
                samplePosition[0] = 0.0f;
                samplePosition[1] = 0.0f;
                samplePosition[2] = 0.0f;
                ret = BSPathingSolution_ComputeLocationFromParameter((MovementAgentPathFollowerStandard*)self, tn, samplePosition);
                float dx = px - samplePosition[0];
                float dy = py - samplePosition[1];
                float dz = pz - samplePosition[2];
                px = samplePosition[0];
                py = samplePosition[1];
                pz = samplePosition[2];
                pathT = tn;
                len += fsqrt__1411dc040((dy * dy + dx * dx) + dz * dz);
            }
            if (len > maxLen)
                break;
        }
    }
    return ret;
}

// sub_1411cce60  name: MovementAgentPathFollowerStandard::GetPipelineStageInterface  // src: FO4_PDB (MovementAgentPathFollowerStandard::GetPipelineStageInterface, grow rv6 G2)
// sub_1411cce60: interface cast by type ID (+0x20, +0x18, +0x40)
void* MovementAgentPathFollowerStandard::GetPipelineStageInterface(void* const* id /* src: GUESS (medium) */) {
    SKD_FN(1411cce60);
    Opaque_1411cce60_typeId* typeId = (Opaque_1411cce60_typeId*)*id;  // src: GUESS (medium)
    if (typeId == IMovementPathManagerAgent_StageString)
        return this ? ((char*)((Struct_1411cce60_self*)this)->unk20) : nullptr;
    if (typeId == IMovementPlannerAgent_StageString)
        return this ? ((char*)((Struct_1411cce60_self*)this)->__vftable_IMovementPlannerAgent_) : nullptr;
    if (typeId == IMovementHandlerAgent_StageString)
        return this ? ((char*)((Struct_1411cce60_self*)this)->__vftable_IMovementHandlerAgent_) : nullptr;
    return nullptr;
}

// sub_1411cd050  name: MovementAgentPathFollowerStandard::GetAgentType  // src: FO4_PDB (MovementAgentPathFollowerStandard::GetAgentType, grow rv6 G2)
// sub_1411cd050: thread-safe lazy init of the "Path Follower" static object; returns its address.
// static
void* MovementAgentPathFollowerStandard::GetAgentType_1411cd050() {
    SKD_FN(1411cd050);
    try {
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread TLS block
        // Fast path: per-thread counter already past the guard value, object is ready.
        if (MovementAgentPathFollowerStandard_GetAgentType_cd050_guard <= tlsBlock->initThreadEpoch)
            return MovementAgentPathFollowerStandard_GetAgentType_cd050_static_data;
        crt_Init_thread_header(&MovementAgentPathFollowerStandard_GetAgentType_cd050_guard);
        if (MovementAgentPathFollowerStandard_GetAgentType_cd050_guard != -1)
            return MovementAgentPathFollowerStandard_GetAgentType_cd050_static_data;
        BSFixedString_ctor_b0f90((char**)MovementAgentPathFollowerStandard_GetAgentType_cd050_static_data, "Path Follower");
        try {
            crt_atexit(dtor_1417b60b0);
        } catch (...) { throw; }
        crt_Init_thread_footer(&MovementAgentPathFollowerStandard_GetAgentType_cd050_guard);
        return MovementAgentPathFollowerStandard_GetAgentType_cd050_static_data;
    } catch (...) {
        throw;
    }
}

// sub_1411d01c0  name: MovementAgentPathFollowerStandard::Initialize  // src: GUESS (confidence: low) (no vtable or string; initializes sub-object at +0x80 from payload and sets state 0xD)
// sub_1411d01c0: caches float at +0x154 into +0xC8, calls sub_141245e50(this+0x80, ...), stores back-pointer at +0x148, sets +0x118=0xD.
unsigned long long MovementAgentPathFollowerStandard::Initialize(void* payload__p) {
    SKD_FN(1411d01c0);
    Opaque_1411d01c0_payload* payload /* src: GUESS (low) */ = (Opaque_1411d01c0_payload*)payload__p;
    float cachedSpeed = this->nextActionParameter;  // src: GUESS (medium)
    IPathFollowerState* subAt80 = (IPathFollowerState*)&this->followPathToParameterState;  // src: GUESS (medium)
    *(float*)&this->parameterReachedFunctorParameter = cachedSpeed;
    u64 result = sub_141245e50((char*)subAt80, (char*)payload, cachedSpeed, this->nextActionSpeed, cachedSpeed, (unsigned long long)(&this->parameterReachedFunctor));  // src: GUESS (medium)
    this->currentState = subAt80;
    this->state = 0xD;
    return result;
}

// sub_1411d0230  name: MovementAgentPathFollowerStandard::EnterFollowPathState  // src: GUESS (confidence: low) (copies +0x154 speed to +0xd8, sets state pointer +0x148 and state id 13 at +0x118)
unsigned long long MovementAgentPathFollowerStandard::EnterFollowPathState(char* followTarget /* src: GUESS (low) */, char* floatArg3 /* src: GUESS (low) */, char* floatArg4 /* src: GUESS (low) */) {
    SKD_FN(1411d0230);
    float pathSpeed = this->nextActionParameter;  // src: GUESS (low)
    IPathFollowerState* subobj = (IPathFollowerState*)&this->followPathToParameterState;  // src: GUESS (low)  // embedded follower-state subobject
    *(float*)&this->goalReachedParameter = pathSpeed;  // cache path speed for the follow state
    unsigned long long result = sub_141245e50((char*)subobj, followTarget, *(float*)&floatArg3, *(float*)&floatArg4, pathSpeed, (unsigned long long)(&this->goalReachedFunctor));  // src: GUESS (medium)
    this->currentState = subobj;
    this->state = 0xd;  // state id 13 = follow-path
    return result;
}

// sub_1411d0320  name: MovementAgentPathFollowerStandard::BeginPathFollowing  // src: GUESS (confidence: low) (stores this+0xa0 as state pointer at +0x148, sets state code 8 at +0x118, forwards to a helper)
// sub_1411d0320: forwards this+0xa0 block to sub_141246b70 (0.0f, this+0xe8, this+0xe0), stores ptr at +0x148 and 8 at +0x118
unsigned long long MovementAgentPathFollowerStandard::BeginPathFollowing(char* target /* src: GUESS (low) */) {
    SKD_FN(1411d0320);
    IPathFollowerState* stateBlock = (IPathFollowerState*)&this->unkA0;  // src: GUESS (low)
    unsigned long long followResult = PathFollower_SetTargetLocation((char*)stateBlock, target, (char*)&this->lastMovementEulerX, 0.0f, (unsigned long long)&this->stoppedMovingFunctor);  // src: GUESS (medium)
    this->currentState = stateBlock;  // stores the state block as the active path-follower state
    this->state = 8;
    return followResult;  // src: GUESS (low)
}

// sub_1411d0430  name: MovementAgentPathFollowerStandard::SetFollowTarget  // src: GUESS (confidence: low) (builds a target vec3 and distance record, submits it to the +0x60 state, sets state 3)
// sub_1411d0430: init 3-float vec, call helpers, build param record, set this+0x148 / this+0x118
unsigned int MovementAgentPathFollowerStandard::SetFollowTarget(PathFollowSteeringState* followTarget /* src: GUESS (low) */) {
    SKD_FN(1411d0430);
    float vec[3];  // src: GUESS (medium)
    vec[0] = NiPoint3_ZERO;
    vec[2] = g_HighProcessData_ctor_float_2;
    vec[1] = g_HighProcessData_ctor_float;
    PathFollowerStateFollowPathToParameter_ComputeCurrentMovementDirection(followTarget, vec);
    float speedScale = fRotateTowardsPathThreshold_Pathfinding;  // src: GUESS (low)
    float dist = NiPoint3_GetZAngleFromVector(vec);  // src: GUESS (low)
    Rec rec;  // src: GUESS (medium)
    rec.a = 1;
    rec.b = NiPoint3_INFINITY_POINT3;
    rec.d = g_ConstructElem34Range_float_2;
    rec.c = g_ConstructElem34Range_float;
    rec.e = dist;
    rec.f = speedScale * kFloat_0p01745329;
    unsigned int result = PathFollowerStateTurnToAngle_Init((char*)&this->turnToAngleState, (char*)&rec);  // src: GUESS (medium)
    this->currentState = (IPathFollowerState*)&this->turnToAngleState;  // path follower state lives at +0x60
    this->state = 3;
    return result;
}

// sub_1411d0590  name: MovementAgentPathFollowerStandard::StartWaitForPathUpdateState  // src: LE_MAP (?StartWaitForPathUpdateState@MovementAgentPathFollowerStandard@@AAEXABUPathFollowerStateUpdateData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411d0590: wrapper that calls sub_141246b70 on this+0xa0, stores this+0xa0 to +0x148, sets +0x118=11.
unsigned long long MovementAgentPathFollowerStandard::StartWaitForPathUpdateState(char* target /* src: GUESS (low) */) {
    SKD_FN(1411d0590);
    IPathFollowerState* followerState = (IPathFollowerState*)&this->unkA0;  // src: GUESS (medium) (object at +0xa0, stored to +0x148)
    unsigned long long result = PathFollower_SetTargetLocation((char*)followerState, target, (char*)&this->lastMovementEulerX, 0.0f, (unsigned long long)(&this->stoppedMovingFunctor));  // src: GUESS (medium) (callee return value)
    this->currentState = followerState;
    this->state = 0xb;
    return result;
}

// sub_1411d0d60  name: MovementAgentPathFollowerStandard::PickShortPathIdle  // src: LE_MAP (?PickShortPathIdle@MovementAgentPathFollowerStandard@@AAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 3.2)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411d0d60: checks a1->+0x108 vtable lookups, runs the build/register pass, returns success flag.
bool MovementAgentPathFollowerStandard::PickShortPathIdle() {
    SKD_FN(1411d0d60);
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    bool result = controller != 0;
    if (!controller)
        return result;
    IMovementSelectIdle* iface4 = (IMovementSelectIdle*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementSelectIdle_TypeString);  // src: GUESS (low)
    MovementControllerNPC* obj = this->registerInterface;
    Opaque_1411d0d60_iface6* iface6 = (Opaque_1411d0d60_iface6*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(obj))->GetInterface_3)(obj, MovementManager_CurrentMovementStateInterfaceName);  // src: GUESS (low)
    if (!iface4 || !iface6)
        return false;
    // ONE 0x70 object (retail rsp0-0x108): idleState (0x58) + idleName (+0x58): ctor sub_1411d25d0 initialises the
    // BSFixedString at +0x58, which is idleName (released below)
    struct {
        char v9[88];
        char v10[24];
    } o9;
    char(&idleState)[88] = o9.v9;
    char(&idleName)[24] = o9.v10;
    char idleRecord[144];
    MovementAgentPathFollowerStandard_ctor_d25d0(&o9);
    ZeroInit_0x78(idleRecord);
    bool ok = sub_141234bd0(iface6, iface4, ((Struct_1411d0d60_self*)this)->__vftable_IMovementQueryPathFollowing_, &o9, idleRecord) != 0;
    if (ok) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* follower = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, false);  // src: GUESS (low)
        if (follower)
            follower = PathIdleData_ctor(follower);
        BSTSmartPointer_PathIdleData_assign((char*)&this->storedIdle, follower);  // RefCountedPtr::Assign into this+0x130
        IdleResultMovementData_assign((char*)this->storedIdle + 0x90, idleState);
        MovementCorrection_assign((char*)this->storedIdle + 4, idleRecord);
    }
    EmptyDtor(idleRecord);
    BSFixedString_Release((clib::BSFixedString*)idleName);
    return ok;
}

// sub_1411d1740  name: MovementAgentPathFollowerStandard::CanReachGoalAtRequestedSpeed  // src: FO4_PDB (?CanReachGoalAtRequestedSpeed@MovementAgentPathFollowerStandard@@AEBA_NAEBVBSPathingRequest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 4.7)
// sub_1411d1740: guarded visitor over a 72-byte helper object; returns byte flag from sub_14120eb90
unsigned char MovementAgentPathFollowerStandard::CanReachGoalAtRequestedSpeed(char* other /* src: GUESS (medium) */) {
    SKD_FN(1411d1740);
    unsigned char result = 1;  // src: GUESS (medium)
    Buf48 visitRecord;  // src: GUESS (medium)
    unsigned long long* cursor = visitRecord.v16;  // src: GUESS (low)
    s64 count = 5;  // src: GUESS (low)
    do {
        *cursor++ = 0;
        --count;
    } while (count);
    visitRecord.v17 = 0;
    char* owner = (char*)this->movementState;  // src: GUESS (medium)
    if ((*(unsigned char (**)(char*, void*))(*(char**)owner + 0x40))(owner, visitRecord.v16)) {
        Scope72 scratch;  // src: GUESS (medium)
        owner = (char*)this->movementState;
        (*(void (**)(char*, char*))(*(char**)owner + 0x10))(owner, scratch.d);
        if (*(long long*)BSPathingLocation_GetCell(scratch.d)) {
            if ((other[0x2a] & 2) != 0 ||
                    !*(long long*)BSPathingLocation_GetCell(other) ||
                    [&]() -> bool {
                    Struct_1411d1740_lhs* lhs = (Struct_1411d1740_lhs*)*(char**)BSPathingLocation_GetCell(scratch.d);  // src: GUESS (low)
                    char* vtable = (char*)lhs->unk00;  // src: GUESS (low)
                    Opaque_1411d1740_rhs* rhs = (Opaque_1411d1740_rhs*)BSPathingLocation_GetCell(other);  // src: GUESS (low)
                    return (*(unsigned char (**)(char*, char*))(vtable + 0x50))((char*)lhs, (char*)rhs) != 0;
                }()) {
                owner = (char*)this->movementState;
                float speed = (*(float (**)(char*))(*(char**)owner + 0x28))(owner);  // src: GUESS (low)
                // splitlocal_fix: retail stack record rsp+0x38..0x44 {v14 +0x0, v15 +0x8} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v14[0x8 + 0x10];
                using slf_v14_t0 = long long;
                slf_v14_t0& v14 = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);
                static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
                using slf_v14_t1 = int;
                slf_v14_t1& v15 = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x8);
                static_assert(sizeof(slf_v14_t1) <= 0x4, "splitlocal_fix: v15 overruns its retail slot");
                v14 = 0;
                v15 = 0;
                owner = (char*)this->movementState;
                (*(void (**)(char*, long long*))(*(char**)owner + 0x20))(owner, &v14);
                result = ((unsigned char (*)(char* a, char* b, float c, float d, void* e))MovementUtils_CanReachGoalAtCurrentSpeed)(scratch.d, other, *(float*)&v15, speed, visitRecord.v16);
            }
        }
    }
    return result;
}

// sub_1411d26f0  name: MovementAgentPathFollowerStandard::Reset  // src: GUESS (confidence: low) (conditionally clears a member array at +8, zeroes +0x18, then tears down the sub-member at +0x18)
// sub_1411d26f0: if ([a1+8]) { sub_140ce11f0(a1); [a1+0x18]=0; } then sub_140ce0ca0(a1+0x18)
void MovementAgentPathFollowerStandard::Reset() {
    SKD_FN(1411d26f0);
    try {
        // +8 is inside _pad_8 (no named field), so it is read through the raw byte array
        if (*(void**)&this->_refCount) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            // the slot at +0x18 is cleared as a 32-bit value
            *(int*)&this->__vftable_IMovementPlannerAgent_ = 0;
        }
        ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(&this->__vftable_IMovementPlannerAgent_);
    } catch (...) {
        throw;
    }
}

// sub_1411d2870  name: PathFollowerStateUpdateData::~PathFollowerStateUpdateData  // src: FO4_PDB (order: between 1411d23e0 and 1411d2ad0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 127, here 106)
// sub_1411d2870: destructor body releasing refcounted members at +0x20 and +0x18
void MovementAgentPathFollowerStandard::Reset_1411d2870() {
    SKD_FN(1411d2870);
    volatile long* refA = *(volatile long**)&((Struct_1411d2870_self*)this)->path;  // src: GUESS (medium) refcounted object at +0x20
    if (refA) {
        if (_InterlockedExchangeAdd(refA, -1) == 1) {
            BSPathingSolution_dtor((char*)refA);
            ((void (*)(__int64 aw1, unsigned int size))operator_delete_sized)((__int64)refA, 0xB0u);
        }
    }
    Struct_1411d2870_refB* refB = (Struct_1411d2870_refB*)((Struct_1411d2870_self*)this)->unk18;  // src: GUESS (medium) refcounted object at +0x18
    if (refB) {
        if (_InterlockedExchangeAdd((volatile long*)&refB->refCount, -1) == 1) {
            ((PolymorphicObject*)refB)->DeletingDtor(1u);
        }
    }
}

// sub_1411da150  name: MovementAgentPathFollowerStandard::FindClosestPathPointDistance  // src: GUESS (confidence: low) (FLT_MAX-seeded out-record filled by callee, record[0] returned as float; looks like a nearest-match )
// sub_1411da150: builds a 5-dword out-record (FLT_MAX sentinel, a7, a4, a5, a6), calls sub_1411dbca0, returns record[0] as float.
float MovementAgentPathFollowerStandard::FindClosestPathPointDistance(float parameter /* src: GUESS (low) */, float maxLen /* src: GUESS (low) */, float arg4 /* src: GUESS (low) */, float arg5 /* src: GUESS (low) */, float arg6 /* src: GUESS (low) */, float arg7 /* src: GUESS (low) */) {
    SKD_FN(1411da150);
    unsigned int record[5];  // src: GUESS (medium) out-record passed to sub_1411dbca0
    *(float*)&record[0] = kFloat_Max;
    *(float*)&record[1] = arg7;
    *(float*)&record[2] = arg4;
    *(float*)&record[4] = arg6;
    *(float*)&record[3] = arg5;
    this->AdvanceAlongPathByDistance((float*)record, parameter, maxLen);
    return *(float*)&record[0];
}

// sub_1411da1b0  name: BSPathingSolution::FindMinimumTurnRadius  // src: FO4_PDB (?FindMinimumTurnRadius@BSPathingSolution@@QEAAMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 14.0)
float MovementAgentPathFollowerStandard::ComputeFloatWithDefault(float lo /* src: GUESS (low) */, float hi /* src: GUESS (low) */) {
    SKD_FN(1411da1b0);
    float result;  // src: GUESS (medium) out-param seeded from global, returned
    result = (*(float*)&kFloat_Max);
    this->GetMinTurningRadius(&result, lo, hi);
    return result;
}
