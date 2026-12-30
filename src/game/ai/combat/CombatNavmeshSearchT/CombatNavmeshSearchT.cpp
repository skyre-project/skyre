// CombatNavmeshSearchT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatNavmeshSearchT.h
#include "types/CombatArea.h"
#include "placeholder_slots.h"
#include "types/BSPathingRequest.h"
#include "types/CombatNavmeshSearch.h"
#include "types/CombatPathingRequest.h"
#include "types/NavmeshPathResult.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/Struct_1408e76e0.h"
#include "types/Struct_1408d2450.h"
#include "types/Struct_1408cae80.h"
#include "types/Struct_1408ca200.h"
#include "types/Struct_1408bf7a0.h"
#include "types/Struct_1408bec50.h"
#include "types/Struct_1408bea00.h"
#include "types/Struct_1408bde80.h"
#include "types/Struct_1408a3220.h"
#include "types/Struct_1408a26c0.h"
#include "types/Struct_140895fe0.h"
#include "types/Struct_140895490.h"
#include "types/Struct_14088f970.h"
#include "types/Struct_140888a90.h"
#include "types/Struct_1408889b0.h"
#include "types/Struct_14085d510.h"
#include "types/NavMeshSearchNode.h"
#include "types/CombatNavmeshSearchParams.h"
#include "types/BSNavmesh.h"
#include "types/CombatNavSearchSource.h"
#include "types/NavSearchNodePage.h"
#include "types/CombatNavmeshSearchFilter.h"
#include "types/CombatNavmeshSearchCandidate.h"
#include "types/CombatNavmeshSearchNode.h"
#include "types/Struct_140896bd0.h"
#include "types/NiRefObject.h"
#include "types/CombatNavmeshSearchT.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <string.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/Struct_CombatNavmeshSearchT_unk28_el_2.h"
#include "array_element.h"
#include "types/Struct_1408963e0.h"

namespace {
// Struct_14085e090_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14085e090_this {
    unsigned char _pad_0[0x208];
    char* unk208;  // 208
};
}

namespace {
// Struct_140888a90_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140888a90_a0 {
    unsigned char _pad_0[0x200];
    float targetZ;  // 200  src: GUESS (medium)
};
}

namespace {
// Struct_140895f20_unk270: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140895f20_unk270 {
    unsigned char _pad_0[0x120];
    char* unk120;  // 120
};
}

namespace {
// Struct_140895f20_unk238: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140895f20_unk238 {
    unsigned char _pad_0[0x58];
    unsigned int searchFlags;  // 58  src: GUESS (low)
};
}

namespace {
// Struct_140896bd0_unk120: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140896bd0_unk120 {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140887ba0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140887ba0_base {
    unsigned char _pad_0[0x200];
    int unk200;  // 200
    unsigned char _pad_204[0x4];
    long long searchPolicy;                   // 208  src: GUESS (medium)
    short unk210;                       // 210
    unsigned char _pad_212[0x1];
    char unk213;  // 213
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_140887ba0_base) == 0x218, "Struct_140887ba0_base layout");
}

namespace {
// Struct_1408c1670_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c1670_s {
    unsigned char _pad_0[0x200];
    int unk200;  // 200
    unsigned char _pad_204[0x4];
    long long unk208;                   // 208
    long long unk210;                   // 210
    int unk218;                         // 218
    unsigned char _pad_21C[0x4];
    long long searchPolicy;                   // 220  src: GUESS (medium)
    short unk228;                       // 228
    unsigned char _pad_22A[0x1];
    unsigned char unk22B;  // 22B
    unsigned char _pad_22C[0x4];
};
static_assert(sizeof(Struct_1408c1670_s) == 0x230, "Struct_1408c1670_s layout");
}

namespace {
// Struct_1408e7270_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e7270_self_2 {
    unsigned char _pad_0[0x208];
    unsigned char searchPolicy[0x8];  // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e7270_self_2) == 0x210, "Struct_1408e7270_self_2 layout");
}

namespace {
// Struct_1408a3090_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3090_unk28_el {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_1408a3090_unk28_el) == 0x10, "Struct_1408a3090_unk28_el layout");
}

namespace {
// Struct_14085d460_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d460_this {
    unsigned char _pad_0[0x1F8];
    float goalX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d460_this) == 0x204, "Struct_14085d460_this layout");
}

namespace {
// Struct_14085d510_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d510_this {
    unsigned char _pad_0[0x1F8];
    float goalX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x14];
    void* searchPolicy;  // 218  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d510_this) == 0x220, "Struct_14085d510_this layout");
}

namespace {
// Struct_14085d510_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d510_target {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float locationX;                        // 10  src: GUESS (medium)
    float locationY;                        // 14  src: GUESS (medium)
    float locationZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d510_target) == 0x1C, "Struct_14085d510_target layout");
}

namespace {
struct Struct_14085d610_linkNode;
}
namespace {
// Struct_14085d610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085d610_this {
    unsigned char _pad_0[0x1F8];
    float targetX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float targetZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x4];
    Struct_14085d610_linkNode* linkNode;  // 208  src: GUESS (low)
};
static_assert(sizeof(Struct_14085d610_this) == 0x210, "Struct_14085d610_this layout");
}

namespace {
// Struct_140860490_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140860490_this {
    unsigned char _pad_0[0x1E8];
    unsigned char goalPolicy[0x10];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk1F8;                   // 1F8
    int unk200;                         // 200
    unsigned char _pad_204[0x4];
    long long unk208;                   // 208
    long long unk210;                   // 210
    long long searchPolicy;                   // 218  src: GUESS (medium)
    unsigned short unk220;              // 220
    unsigned char _pad_222[0x1];
    unsigned char unk223;  // 223
    unsigned char _pad_224[0x4];
};
static_assert(sizeof(Struct_140860490_this) == 0x228, "Struct_140860490_this layout");
}

namespace {
// Struct_140887ae0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140887ae0_this {
    unsigned char _pad_0[0x1E8];
    float positionX;  // 1E8  src: GUESS (low)
    unsigned char _pad_1EC[0x4];
    float positionZ;  // 1F0  src: GUESS (low)
    unsigned char _pad_1F4[0x4];
    unsigned long long searchPolicy;          // 1F8  src: GUESS (medium)
    unsigned short unk200;              // 200
    unsigned char _pad_202[0x1];
    unsigned char unk203;  // 203
    unsigned char _pad_204[0x4];
};
static_assert(sizeof(Struct_140887ae0_this) == 0x208, "Struct_140887ae0_this layout");
}

namespace {
// Struct_1408889b0_this: the part of an object this function uses; src: SHAPE (a view, used as CombatNavmeshSearchT by the code it comes from or goes to, field names from there)
struct Struct_1408889b0_this {
    unsigned char _pad_0[0x1E8];
    float goalPolicy;  // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0xC];
    void* searchPolicy;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408889b0_this) == 0x200, "Struct_1408889b0_this layout");
}

namespace {
// Struct_1408889b0_costPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408889b0_costPtr {
    unsigned char _pad_0[0x8];
    unsigned char nodeData[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (AStarNode<CombatNavmeshSearchNode,BSFastNavmeshEdgeHandle>::NodeData)
};
static_assert(sizeof(Struct_1408889b0_costPtr) == 0x10, "Struct_1408889b0_costPtr layout");
}

namespace {
// Struct_140888a90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140888a90_self {
    unsigned char _pad_0[0x208];
    void* searchParams;  // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_140888a90_self) == 0x210, "Struct_140888a90_self layout");
}

namespace {
// Struct_140888b90_this: the part of an object this function uses; src: SHAPE (a view, used as CombatNavmeshSearchT by the code it comes from or goes to, field names from there)
struct Struct_140888b90_this {
    unsigned char _pad_0[0x1E8];
    float goalPolicy;  // 1E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140888b90_this) == 0x1EC, "Struct_140888b90_this layout");
}

namespace {
// Struct_140889b60_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889b60_this {
    unsigned char _pad_0[0x1E8];
    unsigned char goalPolicy[0x8];  // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatNavmeshSearchT)
};
static_assert(sizeof(Struct_140889b60_this) == 0x1F0, "Struct_140889b60_this layout");
}

namespace {
struct Struct_140889c80_prevNode;
}
namespace {
// Struct_140889c80_curNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889c80_curNode {
    unsigned char _pad_0[0x48];
    Struct_140889c80_prevNode* parent;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889c80_curNode) == 0x50, "Struct_140889c80_curNode layout");
}

namespace {
// Struct_140889c80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889c80_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalSphere;                       // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0xC];
    void* searchPolicy;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889c80_this) == 0x200, "Struct_140889c80_this layout");
}

namespace {
// Struct_140889c80_openList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889c80_openList {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889c80_openList) == 0x10, "Struct_140889c80_openList layout");
}

namespace {
// Struct_14088ad10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088ad10_this {
    unsigned char _pad_0[0x208];
    unsigned char searchPolicy[0x8];  // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14088ad10_this) == 0x210, "Struct_14088ad10_this layout");
}

namespace {
// Struct_14088c2d0_unk168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088c2d0_unk168 {
    unsigned char _pad_0[0xBA];
    unsigned char unkBA;  // BA
};
static_assert(sizeof(Struct_14088c2d0_unk168) == 0xBB, "Struct_14088c2d0_unk168 layout");
}

namespace {
// Struct_14088f8b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088f8b0_this {
    unsigned char _pad_0[0x1F0];
    float goalX;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    float goalZ;  // 1F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088f8b0_this) == 0x1FC, "Struct_14088f8b0_this layout");
}

namespace {
// Struct_14088f970_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088f970_this {
    unsigned char _pad_0[0x1F0];
    float targetX;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    float targetZ;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x3C];
    void* searchParams;  // 238  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088f970_this) == 0x240, "Struct_14088f970_this layout");
}

namespace {
// Struct_14088fc00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088fc00_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1A8];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                       // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    float goalZ;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x3C];
    unsigned char searchPolicy[0x8];  // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14088fc00_this) == 0x240, "Struct_14088fc00_this layout");
}

namespace {
// Struct_1408903b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408903b0_this {
    unsigned char _pad_0[0x1E8];
    void* targetArea;                       // 1E8  src: GUESS (medium)
    float centerX;                       // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    float centerZ;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0xC];
    unsigned char cellResults[0x4];          // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int cellCapacity;                         // 20C  src: GUESS (medium)
    unsigned char _pad_210[0x8];
    char* sentinel;  // 218  src: GUESS (medium)
    unsigned char _pad_220[0x8];
    char* entries;  // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408903b0_this) == 0x230, "Struct_1408903b0_this layout");
}

namespace {
// Struct_140890580_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890580_this {
    unsigned char _pad_0[0x1E8];
    void* goalPolicy;  // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1F0[0x18];
    unsigned char unk208[0x8];  // 208  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140890580_this) == 0x210, "Struct_140890580_this layout");
}

namespace {
// Struct_140891b80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140891b80_this {
    unsigned char _pad_0[0x1E8];
    long long goalPolicy;                   // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    long long unk1F0;                   // 1F0
    unsigned int unk1F8;                // 1F8
    unsigned char _pad_1FC[0x10];
    unsigned char unk20C[0x8];          // 20C  src: SHAPE (embedded object: address only)
    unsigned int unk214;                // 214
    char* sentinel;                       // 218  src: GUESS (medium)
    unsigned char _pad_220[0x8];
    long long unk228;  // 228
    unsigned char _pad_230[0x8];
    long long searchPolicy;                   // 238  src: GUESS (medium)
    unsigned short unk240;              // 240
    unsigned char _pad_242[0x1];
    unsigned char unk243;  // 243
    unsigned char _pad_244[0x4];
};
static_assert(sizeof(Struct_140891b80_this) == 0x248, "Struct_140891b80_this layout");
}

namespace {
// Struct_140895f20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140895f20_this {
    unsigned char _pad_0[0x1F8];
    float goalX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x34];
    char* unk238;  // 238
    unsigned char _pad_240[0x30];
    char* unk270;  // 270
};
static_assert(sizeof(Struct_140895f20_this) == 0x278, "Struct_140895f20_this layout");
}

namespace {
struct Struct_140895fe0_cell;
}
namespace {
// Struct_140895fe0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140895fe0_this {
    unsigned char _pad_0[0x1F8];
    float goalX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x1C];
    unsigned char searchPolicy[0x18];         // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk238;                       // 238
    unsigned char _pad_240[0x30];
    Struct_140895fe0_cell* flankData;  // 270  src: GUESS (low)
};
static_assert(sizeof(Struct_140895fe0_this) == 0x278, "Struct_140895fe0_this layout");
}

namespace {
// Struct_140895fe0_pos: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140895fe0_pos {
    unsigned char _pad_0[0x10];
    float locationX;                        // 10  src: GUESS (medium)
    float locationY;                        // 14  src: GUESS (medium)
    float locationZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140895fe0_pos) == 0x1C, "Struct_140895fe0_pos layout");
}

namespace {
// Struct_1408960f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408960f0_this {
    unsigned char _pad_0[0x1E8];
    unsigned char goalPolicy[0x20];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk208;                   // 208
    unsigned char _pad_210[0x8];
    void* targetSource;  // 218  src: GUESS (low)
};
static_assert(sizeof(Struct_1408960f0_this) == 0x220, "Struct_1408960f0_this layout");
}

namespace {
// Struct_140896390_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896390_this {
    unsigned char _pad_0[0x220];
    unsigned char searchPolicy[0x8];  // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140896390_this) == 0x228, "Struct_140896390_this layout");
}

namespace {
struct Struct_1408963e0_p238;
}
namespace {
// Struct_1408963e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408963e0_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1B0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                       // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x1C];
    unsigned char searchPolicy[0x18];         // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1408963e0_p238* searchRequest;      // 238  src: GUESS (low)
    unsigned char _pad_240[0x30];
    Struct_140895fe0_cell* cellRecord;  // 270  src: GUESS (low)
};
static_assert(sizeof(Struct_1408963e0_this) == 0x278, "Struct_1408963e0_this layout");
}

namespace {
struct Struct_140896bd0_cached;
}
namespace {
// Struct_140896bd0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896bd0_this {
    unsigned char _pad_0[0x1E8];
    unsigned char goalPolicy[0x20];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140896bd0_cached* cachedCandidate;    // 208  src: GUESS (low)
};
static_assert(sizeof(Struct_140896bd0_this) == 0x210, "Struct_140896bd0_this layout");
}

namespace {
// Struct_140896bd0_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896bd0_request {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140896bd0_request) == 0xA, "Struct_140896bd0_request layout");
}

namespace {
// Struct_140896bd0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896bd0_unk30 {
    unsigned char _pad_0[0x58];
    unsigned int searchFlags;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140896bd0_unk30) == 0x5C, "Struct_140896bd0_unk30 layout");
}

namespace {
// Struct_140896bd0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896bd0_unk28 {
    unsigned char _pad_0[0x120];
    char* unk120;  // 120
};
static_assert(sizeof(Struct_140896bd0_unk28) == 0x128, "Struct_140896bd0_unk28 layout");
}

namespace {
// Struct_140896c40_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140896c40_this {
    unsigned char _pad_0[0x208];
    char* goalObject;  // 208  src: GUESS (low)
    unsigned char _pad_210[0x8];
    char* policyObject;                       // 218  src: GUESS (low)
    unsigned char searchPolicy[0x8];          // 220  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140896c40_this) == 0x228, "Struct_140896c40_this layout");
}

namespace {
// Struct_14089c3c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089c3c0_this {
    unsigned char _pad_0[0x1E8];
    unsigned long long goalPolicy;          // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned long long targetZ;          // 1F0  src: GUESS (low)
    unsigned long long unk1F8;          // 1F8
    unsigned char _pad_200[0x8];
    unsigned long long searchPolicy;          // 208  src: GUESS (medium)
    unsigned short unk210;              // 210
    unsigned char _pad_212[0x1];
    unsigned char unk213;  // 213
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_14089c3c0_this) == 0x218, "Struct_14089c3c0_this layout");
}

namespace {
// Struct_1408a26c0_this: the part of an object this function uses; src: SHAPE (a view, used as CombatNavmeshSearchT by the code it comes from or goes to, field names from there)
struct Struct_1408a26c0_this {
    unsigned char _pad_0[0x1E8];
    float goalPolicy;  // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x14];
    void* searchPolicy;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a26c0_this) == 0x208, "Struct_1408a26c0_this layout");
}

namespace {
// Struct_1408a2930_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a2930_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalSphere;                       // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x14];
    void* searchPolicy;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a2930_this) == 0x208, "Struct_1408a2930_this layout");
}

namespace {
// Struct_1408a3160_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3160_this {
    unsigned char _pad_0[0x1E8];
    void* goalPolicy;  // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
};
static_assert(sizeof(Struct_1408a3160_this) == 0x1F0, "Struct_1408a3160_this layout");
}

namespace {
// Struct_1408a3220_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3220_this {
    unsigned char _pad_0[0x1E8];
    void* goalArea;                       // 1E8  src: GUESS (medium)
    void* searchPolicy;                       // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3220_this) == 0x1F8, "Struct_1408a3220_this layout");
}

namespace {
struct Struct_1408a3320_pathData;
}
namespace {
// Struct_1408a3320_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3320_this {
    unsigned char _pad_0[0x1E8];
    Struct_1408a3320_pathData* coverSearch;  // 1E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3320_this) == 0x1F0, "Struct_1408a3320_this layout");
}

namespace {
// Struct_1408a3560_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3560_this {
    unsigned char _pad_0[0x1F0];
    unsigned char searchPolicy[0x8];  // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3560_this) == 0x1F8, "Struct_1408a3560_this layout");
}

namespace {
// Struct_1408a35b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a35b0_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* goal;                       // 1E8  src: GUESS (medium)
    void* searchPolicy;                       // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a35b0_this) == 0x1F8, "Struct_1408a35b0_this layout");
}

namespace {
// Struct_1408a3d40_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a3d40_this {
    unsigned char _pad_0[0x1E8];
    long long goalPolicy;  // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
};
static_assert(sizeof(Struct_1408a3d40_this) == 0x1F0, "Struct_1408a3d40_this layout");
}

namespace {
// Struct_1408a6470_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a6470_this {
    unsigned char _pad_0[0x1E8];
    long long goalPolicy;                   // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    long long searchPolicy;                   // 1F0  src: GUESS (low)
    unsigned short unk1F8;              // 1F8
    unsigned char _pad_1FA[0x6];
};
static_assert(sizeof(Struct_1408a6470_this) == 0x200, "Struct_1408a6470_this layout");
}

namespace {
// Struct_1408bde80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bde80_this {
    unsigned char _pad_0[0x200];
    void* searchPolicy;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bde80_this) == 0x208, "Struct_1408bde80_this layout");
}

namespace {
// Struct_1408bea00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bea00_this {
    unsigned char _pad_0[0x1E8];
    char* goalPolicy;                       // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    float goalX;                       // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    float goalZ;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
};
static_assert(sizeof(Struct_1408bea00_this) == 0x200, "Struct_1408bea00_this layout");
}

namespace {
// Struct_1408bea00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bea00_unk08 {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1408bea00_unk08) == 0x30, "Struct_1408bea00_unk08 layout");
}

namespace {
// Struct_1408bec50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bec50_this {
    unsigned char _pad_0[0x1F8];
    float goalX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float goalZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x1C];
    void* searchPolicy;  // 220  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bec50_this) == 0x228, "Struct_1408bec50_this layout");
}

namespace {
// Struct_1408bec50_srcData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bec50_srcData {
    unsigned char _pad_0[0x8];
    unsigned short flags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int heapIndex;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bec50_srcData) == 0x14, "Struct_1408bec50_srcData layout");
}

namespace {
// Struct_1408bed50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bed50_this {
    unsigned char _pad_0[0x210];
    float targetX;                       // 210  src: GUESS (medium)
    float targetY;                       // 214  src: GUESS (medium)
    float targetZ;                       // 218  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bed50_this) == 0x21C, "Struct_1408bed50_this layout");
}

namespace {
// Struct_1408bf7a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bf7a0_this {
    unsigned char _pad_0[0x1E8];
    unsigned long long targetNavmesh;          // 1E8  src: GUESS (medium)
    unsigned short targetTriangle;              // 1F0  src: GUESS (medium)
    unsigned char _pad_1F2[0x6];
    int targetX;  // 1F8  src: GUESS (low)
    unsigned char _pad_1FC[0x4];
    int unk200;  // 200
    unsigned char _pad_204[0x4];
    void* combatArea;                       // 208  src: GUESS (medium)
    int goalX;                         // 210  src: GUESS (low)
    int goalY;                         // 214  src: GUESS (low)
    int unk218;                         // 218
    unsigned char _pad_21C[0x4];
};
static_assert(sizeof(Struct_1408bf7a0_this) == 0x220, "Struct_1408bf7a0_this layout");
}

namespace {
// Struct_1408c15b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c15b0_this {
    unsigned char _pad_0[0x1E8];
    unsigned long long search;          // 1E8  src: GUESS (medium)
    float positionX;                       // 1F0  src: GUESS (low)
    unsigned char _pad_1F4[0x4];
    float positionZ;  // 1F8  src: GUESS (low)
    unsigned char _pad_1FC[0x4];
    unsigned long long searchPolicy;          // 200  src: GUESS (medium)
    unsigned short unk208;              // 208
    unsigned char _pad_20A[0x1];
    unsigned char unk20B;  // 20B
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_1408c15b0_this) == 0x210, "Struct_1408c15b0_this layout");
}

namespace {
struct Struct_1408cac20_hashTable;
}
namespace {
// Struct_1408cac20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cac20_this {
    unsigned char _pad_0[0x208];
    Struct_1408cac20_hashTable* claimedTable;  // 208  src: GUESS (medium)
    char* ownerSearch;                        // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cac20_this) == 0x218, "Struct_1408cac20_this layout");
}

namespace {
// Struct_1408cac20_hashTable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cac20_hashTable {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    char* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    char* bucketArr;                        // 28  src: GUESS (low)
    char* claimFlags;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    unsigned int claimCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408cac20_hashTable) == 0x58, "Struct_1408cac20_hashTable layout");
}

namespace {
// Struct_1408cae80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cae80_this {
    unsigned char _pad_0[0x210];
    float goalX;                       // 210  src: GUESS (medium)
    float goalY;                       // 214  src: GUESS (medium)
    float goalZ;                       // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x14];
    void* searchPolicy;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cae80_this) == 0x238, "Struct_1408cae80_this layout");
}

namespace {
// Struct_1408cb130_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cb130_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x1C8];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float goalX;                       // 210  src: GUESS (medium)
    float goalY;                       // 214  src: GUESS (medium)
    float goalZ;                       // 218  src: GUESS (medium)
    unsigned char _pad_21C[0x14];
    void* searchPolicy;  // 230  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cb130_this) == 0x238, "Struct_1408cb130_this layout");
}

namespace {
// Struct_1408ce1e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce1e0_this {
    unsigned char _pad_0[0x1E8];
    unsigned char goalPolicy[0x48];         // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* searchPolicy;                       // 230  src: GUESS (medium)
    unsigned short unk238;              // 238
    unsigned char _pad_23A[0x1];
    unsigned char unk23B;  // 23B
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_1408ce1e0_this) == 0x240, "Struct_1408ce1e0_this layout");
}

namespace {
// Struct_1408ce290_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ce290_this {
    unsigned char _pad_0[0x1E8];
    int goalPolicy;  // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x4];
    long long unk1F0;                   // 1F0
    long long unk1F8;                   // 1F8
    int unk200;                         // 200
    unsigned char _pad_204[0x4];
    long long unk208;  // 208
    unsigned char _pad_210[0x10];
    long long searchPolicy;                   // 220  src: GUESS (medium)
    short unk228;                       // 228
    unsigned char _pad_22A[0x1];
    char unk22B;  // 22B
    unsigned char _pad_22C[0x4];
};
static_assert(sizeof(Struct_1408ce290_this) == 0x230, "Struct_1408ce290_this layout");
}

namespace {
// Struct_1408d2450_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d2450_this {
    unsigned char _pad_0[0x1E8];
    char* goalShell;                       // 1E8  src: GUESS (low)
    void* searchPolicy;                       // 1F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d2450_this) == 0x1F8, "Struct_1408d2450_this layout");
}

namespace {
// Struct_1408d2450_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d2450_record {
    unsigned char _pad_0[0x28];
    unsigned long long cost;           // 28  src: GUESS (medium)
    unsigned short flags;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int heapIndex;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    void* parent;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d2450_record) == 0x50, "Struct_1408d2450_record layout");
}

namespace {
// Struct_1408d6610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d6610_this {
    unsigned char _pad_0[0x1E8];
    unsigned long long goalPolicy;          // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned long long searchPolicy;          // 1F0  src: GUESS (low)
    unsigned short unk1F8;              // 1F8
    unsigned char _pad_1FA[0x6];
};
static_assert(sizeof(Struct_1408d6610_this) == 0x200, "Struct_1408d6610_this layout");
}

namespace {
// Struct_1408e7270_self: the part of an object this function uses; src: SHAPE (a view, used as CombatNavmeshSearchT by the code it comes from or goes to, field names from there)
struct Struct_1408e7270_self {
    unsigned char _pad_0[0x168];
    void* request;  // 168
    unsigned char _pad_170[0x70];
    unsigned int state;  // 1E0
    unsigned char _pad_1E4[0x14];
    unsigned long long unk1F8;          // 1F8
    unsigned int unk200;                // 200
    unsigned char _pad_204[0x4];
    unsigned long long searchPolicy;          // 208  src: GUESS (medium)
    unsigned short unk210;              // 210
    unsigned char _pad_212[0x1];
    unsigned char unk213;  // 213
    unsigned char _pad_214[0x4];
};
static_assert(sizeof(Struct_1408e7270_self) == 0x218, "Struct_1408e7270_self layout");
}

namespace {
// Struct_1408e76e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e76e0_this {
    unsigned char _pad_0[0x1F8];
    float targetX;  // 1F8  src: GUESS (medium)
    unsigned char _pad_1FC[0x4];
    float targetZ;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0x4];
    void* searchParams;  // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e76e0_this) == 0x210, "Struct_1408e76e0_this layout");
}

namespace {
// Struct_1408e85d0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e85d0_owner {
    unsigned char _pad_0[0xA0];
    float goalX;                        // A0  src: GUESS (medium)
    float goalY;                        // A4  src: GUESS (medium)
    float goalZ;                        // A8  src: GUESS (medium)
    float maxDist;                        // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e85d0_owner) == 0xB0, "Struct_1408e85d0_owner layout");
}

namespace {
// Struct_14085d610_linkNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085d610_linkNode {
    unsigned char _pad_0[0x30];
    char* nodeList;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x34];
    unsigned int nodeOffs;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_14085d610_linkNode) == 0x70, "Struct_14085d610_linkNode layout");
}

namespace {
// Struct_140889c80_curInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140889c80_curInfo {
    void* mesh;                        // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140889c80_curInfo) == 0x20, "Struct_140889c80_curInfo layout");
}

namespace {
// Struct_14088c3c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c3c0_owner {
    unsigned char _pad_0[0xA0];
    float centerX;                        // A0  src: GUESS (medium)
    float centerY;                        // A4  src: GUESS (medium)
    float centerZ;                        // A8  src: GUESS (medium)
    float radius;                        // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_14088c3c0_owner) == 0xB0, "Struct_14088c3c0_owner layout");
}

namespace {
// Struct_14088fc00_edgeBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088fc00_edgeBase {
    void* mesh;                        // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14088fc00_edgeBase) == 0x20, "Struct_14088fc00_edgeBase layout");
}

namespace {
// Struct_14088fc00_nbrMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088fc00_nbrMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088fc00_nbrMesh) == 0x30, "Struct_14088fc00_nbrMesh layout");
}

namespace {
// Struct_140896bd0_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140896bd0_cached {
    unsigned char _pad_0[0x68];
    int kind;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140896bd0_cached) == 0x6C, "Struct_140896bd0_cached layout");
}

namespace {
// Struct_14089c3c0_extraSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c3c0_extraSrc {
    unsigned char _pad_0[0x58];
    int unk58;                          // 58
    int unk5C;                          // 5C
    int unk60;                          // 60
};
static_assert(sizeof(Struct_14089c3c0_extraSrc) == 0x64, "Struct_14089c3c0_extraSrc layout");
}

namespace {
// Struct_1408a2930_curInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a2930_curInfo {
    void* mesh;                        // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408a2930_curInfo) == 0x20, "Struct_1408a2930_curInfo layout");
}

namespace {
struct Struct_1408a3090_actor;
}
namespace {
// Struct_1408a3090_filter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3090_filter {
    unsigned char _pad_0[0x10];
    Struct_1408a3090_actor* actor;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a3090_filter) == 0x18, "Struct_1408a3090_filter layout");
}

namespace {
// Struct_1408a3320_pathData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3320_pathData {
    unsigned char _pad_0[0x70];
    int status;                          // 70  src: GUESS (medium)
    float coverX;                        // 74  src: GUESS (medium)
    float coverY;                        // 78  src: GUESS (medium)
    float coverZ;                        // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3320_pathData) == 0x80, "Struct_1408a3320_pathData layout");
}

namespace {
// Struct_1408a35b0_curInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a35b0_curInfo {
    void* mesh;                        // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408a35b0_curInfo) == 0x20, "Struct_1408a35b0_curInfo layout");
}

namespace {
// Struct_1408a6500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a6500_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x160];
    void* request;  // 168  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_170[0x70];
    int state;  // 1E0  src: GUESS (low) (field of CombatNavmeshSearchT)
    unsigned char _pad_1E4[0x4];
    float goalPolicy;                       // 1E8  src: GUESS (low) (field of CombatNavmeshSearchT)
    float targetY;                       // 1EC  src: GUESS (low) (field of CombatNavmeshSearchT)
    float unk1F0;                       // 1F0
    int unk1F4;                         // 1F4
    long long parentSearch;                   // 1F8  src: GUESS (low)
    long long searchPolicy;                   // 200  src: GUESS (medium)
    unsigned short unk208;              // 208
    unsigned char _pad_20A[0x1];
    unsigned char unk20B;  // 20B
    unsigned char _pad_20C[0x4];
};
static_assert(sizeof(Struct_1408a6500_self) == 0x210, "Struct_1408a6500_self layout");
}

namespace {
// Struct_1408bed50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bed50_owner {
    unsigned char _pad_0[0xA0];
    float centerX;                        // A0  src: GUESS (medium)
    float centerY;                        // A4  src: GUESS (medium)
    float centerZ;                        // A8  src: GUESS (medium)
    float maxRange;                        // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bed50_owner) == 0xB0, "Struct_1408bed50_owner layout");
}

// Opaque_140896bd0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140896bd0_request;

namespace {
struct Struct_1408903b0_node;
struct Struct_140895f20_rc;
struct Struct_1408a3090_actorData;
struct Struct_1408c1670_q;
}

// Opaque_14085d610_nodeList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085d610_nodeList;

// Opaque_140889c80_savedPrevMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140889c80_savedPrevMesh;

// Opaque_14088fc00_eMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088fc00_eMesh;

// Opaque_1408963e0_searchNav: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408963e0_searchNav;

// Opaque_1408a2930_savedPrevMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a2930_savedPrevMesh;

// Opaque_1408a35b0_savedPrevMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a35b0_savedPrevMesh;

// Opaque_1408cb130_savedPrevMesh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cb130_savedPrevMesh;

namespace {
// Struct_1408903b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408903b0_node {
    unsigned int cellKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x24];
    Struct_1408903b0_node* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408903b0_node) == 0x30, "Struct_1408903b0_node layout");
}

namespace {
// Struct_140895f20_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140895f20_rc {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140895f20_rc) == 0x48, "Struct_140895f20_rc layout");
}

namespace {
// Struct_140895fe0_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140895fe0_cell {
    unsigned char _pad_0[0x120];
    Struct_140895f20_rc* linkedState;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_140895fe0_cell) == 0x128, "Struct_140895fe0_cell layout");
}

namespace {
// Struct_1408960f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408960f0_entry {
    unsigned char _pad_0[0x10];
    float posX;                        // 10  src: GUESS (low)
    float posY;                        // 14  src: GUESS (medium)
    float posZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408960f0_entry) == 0x20, "Struct_1408960f0_entry layout");
}

namespace {
// Struct_1408963e0_p120: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408963e0_p120 {
    unsigned char _pad_0[0x40];
    unsigned long long flags;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1408963e0_p120) == 0x48, "Struct_1408963e0_p120 layout");
}

namespace {
// Struct_1408963e0_p238: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408963e0_p238 {
    unsigned char _pad_0[0x58];
    unsigned int lowBits;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1408963e0_p238) == 0x60, "Struct_1408963e0_p238 layout");
}

namespace {
// Struct_1408a3090_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3090_actor {
    unsigned char _pad_0[0x168];
    Struct_1408a3090_actorData* actorData;  // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a3090_actor) == 0x170, "Struct_1408a3090_actor layout");
}

namespace {
// Struct_1408a3090_actorData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3090_actorData {
    unsigned char _pad_0[0xD0];
    unsigned int actorFlags;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1408a3090_actorData) == 0xD8, "Struct_1408a3090_actorData layout");
}

namespace {
// Struct_1408a3090_navmesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3090_navmesh {
    unsigned char _pad_0[0x28];
    Struct_1408a3090_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3090_navmesh) == 0x30, "Struct_1408a3090_navmesh layout");
}

namespace {
// Struct_1408c1670_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c1670_o {
    unsigned char _pad_0[0x10];
    Struct_1408c1670_q* pathParameters;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c1670_o) == 0x18, "Struct_1408c1670_o layout");
}

namespace {
// Struct_1408c1670_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c1670_q {
    unsigned char _pad_0[0xA9];
    unsigned char isCombatSearch;  // A9  src: GUESS (low)
    unsigned char _pad_AA[0x6];
};
static_assert(sizeof(Struct_1408c1670_q) == 0xB0, "Struct_1408c1670_q layout");
}

namespace {
// Struct_140889c80_prevNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140889c80_prevNode {
    unsigned char _pad_0[0x8];
    Struct_1408bea00_unk08* navmesh;      // 08  src: GUESS (medium)
    unsigned short triangle;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140889c80_prevNode) == 0x18, "Struct_140889c80_prevNode layout");
}

namespace {
// Struct_14089c3c0_goalSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089c3c0_goalSrc {
    unsigned char _pad_0[0x10];
    int goalPolicy;                          // 10  src: GUESS (medium)
    int targetY;                          // 14  src: GUESS (low)
    int targetZ;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14089c3c0_goalSrc) == 0x20, "Struct_14089c3c0_goalSrc layout");
}

namespace {
// Struct_1408a3090_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a3090_pos {
    Struct_1408a3090_navmesh* navmesh;    // 00  src: GUESS (low)
    unsigned short triIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1408a3090_pos) == 0x10, "Struct_1408a3090_pos layout");
}

namespace {
// Struct_1408bea00_navData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bea00_navData {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* triTable;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bea00_navData) == 0x30, "Struct_1408bea00_navData layout");
}

namespace {
struct Struct_140889c80_node;
}
namespace {
// Struct_140889c80_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140889c80_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_140889c80_node* node;       // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889c80_slot) == 0x18, "Struct_140889c80_slot layout");
}

namespace {
// Struct_14088fc00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088fc00_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_140889c80_node* node;       // 08  src: GUESS (medium)
    Struct_14088fc00_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14088fc00_entry) == 0x18, "Struct_14088fc00_entry layout");
}

namespace {
// Struct_1408cac20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cac20_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int baseIndex;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cac20_node) == 0x10, "Struct_1408cac20_node layout");
}

namespace {
// Struct_14085d510_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085d510_out {
    unsigned char _pad_0[0x28];
    unsigned long long parentNavmesh;           // 28  src: GUESS (medium)
    unsigned short parentTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int parentEdge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    void* parentNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085d510_out) == 0x50, "Struct_14085d510_out layout");
}

namespace {
// Struct_140889c80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140889c80_node {
    float totalCost;                        // 00  src: GUESS (low)
    float hVal;                        // 04  src: GUESS (low)
    void* navmesh;                        // 08  src: GUESS (medium)
    unsigned short tri;               // 10  src: GUESS (medium)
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
    void* nextLink;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889c80_node) == 0x60, "Struct_140889c80_node layout");
}

namespace {
// Struct_1408963e0_curInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408963e0_curInfo {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408963e0_curInfo) == 0x20, "Struct_1408963e0_curInfo layout");
}

struct AStarSearch;
struct CombatCoverSearch;
struct CombatNavmeshSearch;
struct CombatNavmeshSearchState;
struct NavmeshPathResult;
struct Struct_1404e9880;
struct Struct_1404f01e0;
extern "C" float* CombatNavmeshSearchT_UpdateOrAddNode(AStarSearch* self, long long key, CombatNavSearchSource* src, float prio, float extra);  // 1404e9880
extern "C" float CombatPathingSearchPolicyStandard_CalculateCost(CombatNavmeshSearchParams* self, char* segStart, Struct_1404e9880* segEnd);  // 1408e3fc0
extern "C" void CombatNavmeshSearch_SetupSearch(CombatNavmeshSearchT* self);  // 1408e1ff0
extern "C" char AStarSearch_BuildPath(CombatNavmeshSearch* self, NavmeshPathResult* arg2, Struct_1404f01e0* arg3, char flag);  // 1404e8bd0
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long self, long long hitList, long long hitArray, long long contactArray);  // 1404e8990
extern "C" unsigned BSTScrapArray_Push_e9760(char* self, char* e);  // 1404e9760
extern "C" int CombatPathingGoalPolicyFindTargetLocation_GetClassType(void*);  // 1408610a0
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" long long CombatNavmeshSearchT_dtor(CombatNavmeshSearch* self) throw(...);  // 140860940
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" char CombatPathingGoalPolicyFindTargetLocation_Setup(char* state, CombatNavmeshSearch* actor);  // 14085cce0
extern "C" void CombatPathingSearchPolicyStandard_InitFromActor(CombatNavmeshSearchState* self, const CombatNavmeshSearchT* combatNavmeshSearchT);  // 1408e4420
extern "C" char DAT_141954758[];
extern "C" char DAT_14195b558[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void sub_1408e3eb0(char* a, char* b);
extern "C" char DAT_14195b408[];
namespace {
struct BaseInitGuard {
    BaseInitGuard(void** self, void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */) { ((CombatNavmeshSearch*)self)->Construct(arg2, arg3); }
    ~BaseInitGuard() {}
};
}
extern "C" float CombatPathingGoalPolicyRetreat_GetHeuristic(const float* sphere, const char* candidate);  // 1408ee680
extern "C" int CombatPathingGoalPolicyRetreat_GetClassType();  // 140889a80
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" unsigned int DAT_143254ecc;
extern "C" int DAT_143254ed0;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct InitThreadGuard {
    int* guard;
    __forceinline InitThreadGuard(int* g) : guard(g) {
        crt_Init_thread_header(g);
    }
    __forceinline void complete() {
        int* g = guard;
        guard = nullptr;
        crt_Init_thread_footer(g);
    }
    __forceinline ~InitThreadGuard() {
        if (guard) {
            // Unwind path (e.g. _Init_thread_abort)
            crt_Init_thread_footer(guard);
        }
    }
};
}
namespace {

struct IAllocatorFunctor {
    void* vtbl;
};

struct ScrapArray {
    void* alloc;
    char* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};

struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

struct TriEdgeRef {
    void* mesh;
    uint16_t tri;
    uint16_t pad;
    uint32_t pad2;
    uint32_t edge;
    uint32_t pad3;
};

struct TriPortalNode {
    void* mesh;
    uint16_t tri;
    uint16_t pad;
    uint32_t pad2;
    float x;
    float y;
    float z;
    uint32_t pad3;
};

struct NeighborEntry {
    void* mesh;
    uint16_t tri;
    uint16_t pad0;
    uint32_t pad1;
    float x;
    float y;
    float z;
    uint32_t pad2;
    void* srcMesh;
    uint16_t srcTri;
    uint16_t pad3;
    uint32_t pad4;
    uint32_t srcEdge;
    uint32_t pad5;
};

}
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(clib::BSTScatterTableBody* table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
extern "C" char* PagePool_Allocate(char* self);  // 1404ea810
extern "C" unsigned CombatNavmeshSearchT_AddNode_5efd0(char* array, char* srcRecord, char* a3);  // 14085efd0
extern "C" char CombatPathingSearchPolicyStandard_CanCrossEdge(char* self, char* a2, char* a3);  // 1408e3ed0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1418de258[];
extern "C" float DAT_1420a3cd0;
namespace {

struct ScopedScrapArray {
    ScrapArray arr;
    __forceinline ScopedScrapArray() {
        arr.alloc = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScopedScrapArray() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&arr.size);
    }
};

struct SmallAllocFunctor {
    IAllocatorFunctor base;
    void* owner;
    __forceinline SmallAllocFunctor(void* o) {
        base.vtbl = vtbl_1418de258;
        owner = o;
    }
    __forceinline ~SmallAllocFunctor() {
        base.vtbl = vtbl_1417e1408;
    }
};

}
extern "C" int CombatPathingGoalPolicyFindAttackLocation_GetClassType(void);  // 1408928e0
extern "C" float DAT_1417ed698;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141824804;
extern "C" float DAT_141b5be28;
namespace {

struct IAllocatorFunctor_14088fc00 {
    void** vftable;
};

struct ScrapArray_14088fc00 {
    void* allocator;
    char* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct V3_1411df7f0_14088fc00 {
    float x;
    float y;
    float z;
};

}
namespace {

struct ScrapArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ScrapArrayBaseGuard() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArrayBaseGuard() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapArrayGuard {
    void* allocator;
    char* data;
    unsigned int capacity;
    unsigned int pad14;
    ScrapArrayBaseGuard base;

    __forceinline ScrapArrayGuard() : allocator(nullptr), data(nullptr), capacity(0) {}
    __forceinline ~ScrapArrayGuard() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            base.size = 0;
        }
    }
};

struct AllocFunctorScope {
    IAllocatorFunctor_14088fc00 base;
    void* alloc;
    __forceinline AllocFunctorScope(void* a) {
        base.vftable = vtbl_1418de258;
        alloc = a;
    }
    __forceinline ~AllocFunctorScope() {
        base.vftable = vtbl_1417e1408;
    }
};

struct EdgeInfo {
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
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct PortalPoints {
    V3_1411df7f0_14088fc00 p1;
    V3_1411df7f0_14088fc00 p2;
};

struct PathElem {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
    void* fromMesh;
    uint16_t fromTri;
    uint16_t pad2A;
    uint32_t pad2C;
    uint32_t edge;
    uint32_t pad34;
};

}
extern "C" void BSTScatterTable_Insert_91550(void* self, unsigned int* key, float* p, unsigned char* out);  // 140891550
extern "C" void sub_1408e1f70(CombatNavmeshSearchT* self, float* p);
extern "C" void CombatNavmeshSearch_PopLowestBucketNode(void* self);  // 1404ea010
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float DAT_1419379a0;
extern "C" float DAT_1420a31f0;
extern "C" float DAT_1420a3208;
extern "C" void CombatPathingGoalPolicyFindAttackLocation_dtor(void*);  // 140891cd0
extern "C" char DAT_1420b9ea0[];
extern "C" char DAT_14195b8d0[];
namespace {
struct CtorGuard {
    void* p;
    ~CtorGuard() {}
};
}
extern "C" int CombatPathingGoalPolicyFlankDistant_GetClassType(void);  // 14089d930
extern "C" float CombatPathingSearchPolicyFlank_CalculateCost(CombatNavmeshSearchParams* self, char* query, Struct_1404e9880* point);  // 14089af30
extern "C" unsigned char CombatPathingGoalPolicyFindTargetLocation_GetGoalLocation(char* self, float* out);  // 14085d190
extern "C" int CombatPathingGoalPolicyFlank_GetClassType(void);  // 14089d8a0
extern "C" int CombatPathingSearchPolicyFlank_GetClassType();  // 14089d9c0
namespace {

struct V3_1411df7f0_1408963e0 {
    float x;
    float y;
    float z;
};

struct IAllocatorFunctor_1408963e0 {
    void* vtbl;
    void* alloc;
};

struct NeighborItem {
    void* navmesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    float x;
    float y;
    float z;
    uint32_t pad1C;
    void* srcNavmesh;
    uint16_t srcTri;
    uint16_t pad2A;
    uint32_t pad2C;
    uint32_t edge;
    uint32_t pad34;
};

struct ScrapArray_1408963e0 {
    void* allocator;
    NeighborItem* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};

struct EdgeRef {
    void* navmesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    uint32_t edge;
    uint32_t pad14;
};

struct PortalInfo {
    void* navmesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    float x;
    float y;
    float z;
};

}
extern "C" unsigned char CombatPathingSearchPolicyFlank_GetNodeConnections(char* self, char* a2, char* a3);  // 140899e80
namespace {

struct ScrapArrayGuard_1408963e0 {
    ScrapArray_1408963e0 arr;
    ScrapArrayGuard_1408963e0() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    ~ScrapArrayGuard_1408963e0() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct FunctorGuard {
    IAllocatorFunctor_1408963e0 f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1418de258;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

}
extern "C" bool CombatPathingGoalPolicyFindTargetLocation_IsGoal(void* self, unsigned short* p);  // 14085d150
extern "C" void CombatPathingSearchPolicyFlank_dtor(void* p);  // 14089c980
extern "C" void CombatPathingSearchPolicyFlank_Setup(char* self, void* navSearch);  // 14089b040
extern "C" void dtor_14089c3b0(void*);
extern "C" void dtor_14089c3d0(void*);
extern "C" void dtor_14089c3f0(void*);
extern "C" char vtbl_14195ca00[];
extern "C" char DAT_1420b9ea4[];
namespace {
struct BasePart {
    __forceinline BasePart(void** self, void* a2, long long* a3) {
        ((CombatNavmeshSearch*)self)->Construct(a2, a3);
    }
    __forceinline ~BasePart() {
        dtor_14089c3b0(this);
    }
};

struct GoalPolicy {
    char pad[0x38];
    __forceinline GoalPolicy() {
        char* p = (char*)this;
        *(long long*)(p + 0x10) = 0;
        *(int*)(p + 0x18) = 0;
        *(long long*)(p + 0x20) = 0;
        *(long long*)(p + 0x28) = 0;
        *(long long*)(p + 0x30) = 0;
    }
    __forceinline ~GoalPolicy() {
        dtor_14089c3d0(this);
    }
};

struct SearchPolicy {
    char pad[0x50];
    __forceinline SearchPolicy() {
        char* p = (char*)this;
        *(long long*)(p + 0x00) = 0;
        *(short*)(p + 0x08) = 0;
        *(char*)(p + 0x0B) = 0;
        *(long long*)(p + 0x10) = 0;
        *(long long*)(p + 0x18) = 0;
        *(long long*)(p + 0x2C) = 0;
        *(int*)(p + 0x34) = 0;
        *(void**)(p + 0x38) = g_BSTDerivedCreator_CreateImpl_93470_data;
        *(long long*)(p + 0x48) = 0;
    }
    __forceinline ~SearchPolicy() {
        dtor_14089c3f0(this);
    }
};

struct FlankSearchObj : BasePart {
    char padBase[0x1E8];  // BasePart is an empty base (offset 0, no size): goal sits at +0x1E8 (retail), not +0x1E7
    GoalPolicy goal;
    SearchPolicy search;

    __forceinline FlankSearchObj(void* query /* src: GUESS (low) */, long long* queryCtx /* src: GUESS (low) */)
        : BasePart((void**)this, query, queryCtx), goal(), search() {
        *(void**)this = vtbl_14195ca00;
        void* p168 = *(void**)((char*)this + 0x168);
        if (!((unsigned char (*)(void*, void*))(*(const CombatSearchPolicy_vtbl**)p168)->Slot_07)(p168, this))  // class: GUESS (confidence: low) (placeholder: class not known)
            *(int*)((char*)this + 0x1E0) = 2;
        CombatPathingGoalPolicyFindTargetLocation_Setup((char*)&goal, (CombatNavmeshSearch*)this);
        CombatPathingSearchPolicyFlank_Setup((char*)&search, this);
    }
};
}
extern "C" char DAT_14195c9b8[];
extern "C" unsigned int CombatPathingGoalPolicyFlee_GetClassType();  // 1408a7dd0
extern "C" bool CombatPathingGoalPolicyRetreat_IsGoal(void* self, unsigned short* candidate);  // 1408ee630
extern "C" void CombatCoverSearch_StartedSearch(CombatCoverSearch* self);  // 1408141b0
extern "C" unsigned int CombatPathingGoalPolicyFindHideCover_StaticInit(void*);  // 1408a7d40
extern "C" bool sub_140814fc0(unsigned short* a1, int64_t a2);
extern "C" char DAT_14195e060[];
extern "C" char DAT_14195dff8[];
extern "C" int CombatPathingGoalPolicyExitWater_GetClassType();  // 1408c2230
extern "C" int CombatPathingGoalPolicyReturnToCombatArea_GetClassType();  // 1408c22c0
extern "C" char DAT_1419629a8[];
extern "C" char DAT_141962a50[];
extern "C" int CombatPathingGoalPolicySearchWander_GetClassType();  // 1408cfb00
extern "C" float DAT_1420a3b80;
extern "C" void CombatPathingGoalPolicySearchWander_dtor(void*);  // 1408ce880
extern "C" unsigned int CombatPathingGoalPolicySearch_GetClassType(void* self);  // 1408cfa70
extern "C" void CombatPathingGoalPolicySearch_dtor(void*);  // 1408ce7d0
extern "C" void CombatPathingRequestGeneric_ctor(void* pathingRequest /* src: GUESS (low) */);  // 1408ce5c0
extern "C" void CombatPathingGoalPolicySearch_Setup(void* searchVolume /* src: GUESS (low) */, void* ctorThisArg /* src: GUESS (low) */);  // 1408c98c0
extern "C" char DAT_141964690[];
extern "C" void CombatPathingGoalPolicySearchWander_Setup(void* self, CombatNavmeshSearchT* node);  // 1408c9eb0
extern "C" char DAT_141964648[];
extern "C" float ComputeSphericalShellDistance(char** holder, const float* point);  // 1408d72c0
extern "C" int CombatPathingGoalPolicyFindCover_GetClassType(void* self /* src: GUESS (medium) */);  // 1408d71e0
extern "C" char DAT_141966500[];
extern "C" char DAT_141969138[];
extern "C" int GetCombatPathingGoalPolicyLocation();  // 1408e7b40

// sub_14085d460  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
float* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyFindTargetLocation(float* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    SKD_FN(14085d460);
    BSNavmesh* refObj = *(BSNavmesh**)arStartNode;  // src: GUESS (medium) first field of src is an object pointer
    int typeId = refObj->QNavmeshID();  // src: GUESS (low) return of vtbl slot 1
    float dz = arStartNode[6] - ((Struct_14085d460_this*)this)->goalZ;  // src: GUESS (medium) axis delta z
    float dy = arStartNode[5] - this->unk1FC;  // src: GUESS (medium) axis delta y
    float dx = arStartNode[4] - ((Struct_14085d460_this*)this)->goalX;  // src: GUESS (medium) axis delta x
    float distSq = dy * dy;  // src: GUESS (medium) squared distance accumulator
    distSq = distSq + dx * dx;
    distSq = distSq + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium) euclidean distance to candidate
    unsigned int key = ((unsigned int)typeId << 0x10) | (unsigned int)((CombatNavSearchSource*)arStartNode)->navNodeIndex;  // src: GUESS (low) key packs typeId high and a short from src [retyped member CombatNavSearchSource: GUESS (confidence: medium), read off the code]
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)arStartNode, afCost, dist);  // src: GUESS (medium) search result
    if (!this->startAStarNode)  // cache the first search result
        *(float**)&this->startAStarNode = result;
    return result;
}

// sub_14085d510  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHand..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085d510: compute priority/distance from two float records, call sub_1404e9880, and fill result fields on success.
float* CombatNavmeshSearchT::AddNode(char* target /* src: GUESS (medium) */, Struct_14085d510* record /* src: GUESS (medium) */, float* costRec /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14085d510);
    float dist = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_14085d510_this*)this)->searchPolicy), (char*)(costRec + 2), (Struct_1404e9880*)target);  // src: GUESS (medium)
    float weighted = dist * scale;  // src: GUESS (low)
    float basePrio = *costRec;  // src: GUESS (low)
    BSNavmesh* ref = *(BSNavmesh**)target;  // src: GUESS (medium)
    int typeId = ref->QNavmeshID();  // src: GUESS (low)
    float dy = ((Struct_14085d510_target*)target)->locationY - this->unk1FC;  // src: GUESS (medium)
    float dx = ((Struct_14085d510_target*)target)->locationX - ((Struct_14085d510_this*)this)->goalX;  // src: GUESS (medium)
    float dz = ((Struct_14085d510_target*)target)->locationZ - ((Struct_14085d510_this*)this)->goalZ;  // src: GUESS (medium)
    float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
    distSq = distSq + dz * dz;
    float distance = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    unsigned lookupKey = ((unsigned)typeId << 16) | ((Struct_14085d510_target*)target)->triangleIndex;  // src: GUESS (medium)
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, lookupKey, (CombatNavSearchSource*)target, basePrio + weighted, distance);  // src: GUESS (medium)
    if (result) {
        // Fill the result record with the cost entry and the source record fields.
        Struct_14085d510_out* out = (Struct_14085d510_out*)result;  // src: GUESS (medium)
        out->parentNode = costRec;
        out->parentNavmesh = record->unk00;
        out->parentTriangle = record->unk08;
        out->parentEdge = record->unk10;
    }
    return result;
}

namespace {
// one step of a search: searches unless an earlier step failed; true while there is a path that is still of use; __forceinline: a template in the original, one copy for each policy
static __forceinline bool CombatNavmeshSearch_Advance(CombatNavmeshSearchT* search) {
    if (search->state != 2) {
        unsigned char found = 0;
        search->RebuildPathSegments();
        if (((CombatPathingRequest*)search->request)->StartSearch((CombatNavmeshSearch*)search)) {
            found = AStarSearch_BuildPath((CombatNavmeshSearch*)search, (NavmeshPathResult*)&search->nodeArray, (Struct_1404f01e0*)&search->linkArray,
                                          ((BSPathingRequest*)search->request)->searchParameters.flags & 1);
            // the goal is out of reach: take the path that comes nearest
            if (!found && search->alternateGoalNode) {
                CombatNavmeshSearchT_FlattenHitList((long long)search, (long long)search->alternateGoalNode, (long long)&search->nodeArray, (long long)&search->linkArray);
                found = 1;
            }
        }
        search->state = (found ^ 1) + 1;
    }
    if (!((CombatPathingRequest*)search->request)->FinishSearch((CombatNavmeshSearch*)search))
        search->state = 2;
    return search->state != 2;
}
}

// sub_14085d610  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085d610: per-frame update of a(n) actor/object state machine (state at +0x1e0), returns state != 2
unsigned int CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFindTargetLocation() {
    SKD_FN(14085d610);
    unsigned char stateChanged;  // src: GUESS (medium)
    float targetX;  // src: GUESS (medium)
    float targetY;  // src: GUESS (medium)
    float targetZ;  // src: GUESS (medium)
    // state 2 means the search is finished; anything else keeps it alive
    if ((int)this->state == 2) goto L18;
    stateChanged = 0;
    this->RebuildPathSegments();
    if (((CombatPathingRequest*)(*(char**)&this->request))->StartSearch((CombatNavmeshSearch*)this)) {
        stateChanged = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)&this->nodeArray, (Struct_1404f01e0*)&this->linkArray, (unsigned char)(*(unsigned char*)((char*)this->request + 0xba) & 1));
        if (stateChanged) goto L6;
        if (this->alternateGoalNode) {
            CombatNavmeshSearchT_FlattenHitList((long long)this, this->alternateGoalNode, (long long)(&this->nodeArray), (long long)(&this->linkArray));
            stateChanged = 1;
        L6:
            if (this->nodeArraySize) {
                Struct_14085d610_linkNode* linkNode = ((Struct_14085d610_this*)this)->linkNode;  // src: GUESS (medium)
                if (linkNode) {
                    unsigned long long nodeOffs = linkNode->nodeOffs;  // src: GUESS (medium)
                    Opaque_14085d610_nodeList* nodeList = (Opaque_14085d610_nodeList*)linkNode->nodeList;  // src: GUESS (medium)
                    nodeOffs *= 0x20;
                    targetX = *(float*)(nodeOffs + (unsigned long long)nodeList + 0x14);
                    targetY = *(float*)(nodeOffs + (unsigned long long)nodeList + 0x18);
                    targetZ = *(float*)(nodeOffs + (unsigned long long)nodeList + 0x1c);
                } else {
                    targetX = ((Struct_14085d610_this*)this)->targetX;
                    targetY = this->unk1FC;
                    targetZ = ((Struct_14085d610_this*)this)->targetZ;
                }
                if (this->nodeArraySize == 1)
                    BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
                float* mover = (float*)this->request;  // src: GUESS (medium)
                float radius = mover[0x2b];  // src: GUESS (medium)
                unsigned maxBits = 0x7F7FFFFF;  // src: GUESS (high)
                float floatMax = *(float*)&maxBits;  // src: GUESS (high)
                if (radius == floatMax || radius <= 0.0f || (float)((float)((float)((float)(mover[0x29] - targetY) * (float)(mover[0x29] - targetY)) + (float)((float)(mover[0x28] - targetX) * (float)(mover[0x28] - targetX))) + (float)((float)(mover[0x2a] - targetZ) * (float)(mover[0x2a] - targetZ))) <= (float)(radius * radius)) {
                    char* pathBuf = (char*)this->nodeArrayData;  // src: GUESS (medium)
                    unsigned long long pathOffs = 0x20ULL * (unsigned int)(this->nodeArraySize - 1);  // src: GUESS (medium)
                    *(float*)(pathOffs + (unsigned long long)pathBuf + 0x10) = targetX;
                    *(float*)(pathOffs + (unsigned long long)pathBuf + 0x14) = targetY;
                    *(float*)(pathOffs + (unsigned long long)pathBuf + 0x18) = targetZ;
                } else {
                    stateChanged = 0;
                }
            }
        }
    }
    this->state = 2 - (stateChanged != 0);
L18:
    if (((CombatPathingRequest*)(*(char**)&this->request))->FinishSearch((CombatNavmeshSearch*)this)) {
        return (unsigned int)(bool)((int)this->state != 2);
    }
    this->state = 2;
    return 0;
}

// sub_14085d820  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14085d820: returns this+0x1E8 if sub_1408610a0(this) == a2 and this != NULL, else 0
__int64 CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFindTargetLocation(int state /* src: GUESS (low) */) {
    SKD_FN(14085d820);
    if (CombatPathingGoalPolicyFindTargetLocation_GetClassType(this) != state)
        return 0;
    if (!this)
        return 0;
    return (__int64)this + 0x1E8;
}

// sub_14085d870  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; 5 of 5 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14085d870: if sub_140861130() == a2 and a1 != 0, return a1 + 0x218; else 0.
long long CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFindTargetLocation(int expected /* src: GUESS (medium) */) {
    SKD_FN(14085d870);
    if (CombatNavmeshSearch_GetSearchPolicy() != (unsigned)expected)
        return 0;
    return this ? (long long)this + 0x218 : 0;
}

// sub_14085e090  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.67)
namespace {
// the refcounted member at +0x208: drops one reference, the last one calls DeleteThis
struct RefRelease_14085e090 {
    NiRefObject* obj;
    ~RefRelease_14085e090() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
    }
};
// base-class teardown: the CombatNavmeshSearchT destructor body
struct BaseDtor_14085e090 {
    CombatNavmeshSearchT* self;
    ~BaseDtor_14085e090() {
        CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)self);
    }
};
// deleteFlag bit 0: the 0x228-byte block goes back to the allocator
struct SizedBlock_14085e090 {
    void* block;
    ~SizedBlock_14085e090() {
        operator_delete_sized(block, 0x228u);
    }
};
}

// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
long long CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFindTargetLocation(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14085e090);
    {
        RefRelease_14085e090 sharedRef{ (NiRefObject*)((Struct_14085e090_this*)this)->unk208 };  // src: GUESS (medium)
    }
    {
        BaseDtor_14085e090 base{ this };
    }
    if ((deleteFlag & 1) != 0) {
        SizedBlock_14085e090 block{ this };
    }
    return (long long)this;
}

// sub_140860490  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_140860490(void* ctx /* src: GUESS (low) */, long long* params /* src: GUESS (low) */) {
    SKD_FN(140860490);
    ((CombatNavmeshSearch*)this)->Construct(ctx, params);  // src: GUESS (low)
    // reset search state fields
    ((Struct_140860490_this*)this)->unk1F8 = 0;
    ((Struct_140860490_this*)this)->unk200 = 0;
    ((Struct_140860490_this*)this)->unk208 = 0;
    ((Struct_140860490_this*)this)->unk210 = 0;
    ((Struct_140860490_this*)this)->searchPolicy = 0;
    ((Struct_140860490_this*)this)->unk220 = 0;
    ((Struct_140860490_this*)this)->unk223 = 0;
    (*(void**)this) = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindTargetLocation_Com_vftable;
    void* owner = (void*)this->request;  // src: GUESS (low) (object at 0x168 queried for validity)
    if (!(*(unsigned char (**)(void*, void*))(*(char**)owner + 0x38))(owner, this))
        this->state = 2;
    CombatPathingGoalPolicyFindTargetLocation_Setup((char*)((Struct_140860490_this*)this)->goalPolicy, (CombatNavmeshSearch*)this);  // src: GUESS (low)
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_140860490_this*)this)->searchPolicy, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140887ae0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140887ae0: CombatNavmeshSearch<Retreat,Standard> ctor; sets defaults, vtable, probes +0x168 vfunc 0x38.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_CombatPathingGoalPolicyRetreat(void* owner /* src: GUESS (medium) */, long long* initData /* src: GUESS (medium) */) {
    SKD_FN(140887ae0);
    ((CombatNavmeshSearch*)this)->Construct(owner, initData);
    // template defaults for the combat search tuning fields
    ((Struct_140887ae0_this*)this)->positionX = NiPoint3_ZERO;
    this->targetY = g_HighProcessData_ctor_float;
    ((Struct_140887ae0_this*)this)->positionZ = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->unk1F4 = 0;
    ((Struct_140887ae0_this*)this)->searchPolicy = 0;
    ((Struct_140887ae0_this*)this)->unk200 = 0;
    ((Struct_140887ae0_this*)this)->unk203 = 0;
    *(void**)this = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyRetreat_CombatPathingS_vftable;
    void* obj = (void*)this->request;  // src: GUESS (medium)
    unsigned char ok = (*(unsigned char (**)(void*, void*))(*(char**)obj + 0x38))(obj, this);  // src: GUESS (low)
    if (!ok)
        this->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_140887ae0_this*)this)->searchPolicy, this);
    return this;
}

// sub_140887ba0  name: CombatNavmeshSearchT::CombatNavmeshSearchT  // src: GUESS (confidence: high) (calls base CombatNavmeshSearch ctor, zeroes fields, stores vtable, runs sub-inits)
// CombatNavmeshSearch ctor: base init, zero fields, vtable store, virtual check, two sub-inits.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_140887ba0(void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */) {
    SKD_FN(140887ba0);
    BaseInitGuard base_guard((void**)this, arg2, arg3);  // runs CombatNavmeshSearch base ctor first (src: GUESS (low))
    CombatNavmeshSearchT* base = this;  // raw byte view for the field offsets below (src: GUESS (low))
    (*(long long*)&base->unk1F8) = 0;
    (((Struct_140887ba0_base*)base)->unk200) = 0;
    (((Struct_140887ba0_base*)base)->searchPolicy) = 0;
    (((Struct_140887ba0_base*)base)->unk210) = 0;
    (((Struct_140887ba0_base*)base)->unk213) = 0;
    *((void**)this) = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyStandard_CombatPathing_vftable;  // store this class's vtable
    char* obj = (char*)base->request;  // src: GUESS (medium) sub-object at +0x168
    // vtable slot 0x38 returns a bool-like flag; on failure the state is set to 2
    if (!(*(unsigned char (**)(void*, void*))(*(char**)obj + 0x38))(obj, this))
        base->state = 2;
    sub_1408e3eb0((char*)&(*(unsigned char(*)[16])(&base->goalPolicy)), (char*)base);  // src: GUESS (low)
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&(((Struct_140887ba0_base*)base)->searchPolicy), base);  // src: GUESS (low)
    return this;
}

// sub_140888560  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.74)
// sub_140888560: calls sub_140860940(self); if (flags & 1) sub_1415a743c(self, 0x208); returns self.
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyRetreat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888560);
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x208u);
    return this;
}

// sub_1408885a0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1408885a0: call sub_140860940(this); if (flags & 1) sub_1415a743c(this, 0x218); return this.
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408885a0);
    // base teardown first, then optional sized free when bit 0 is set
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x218);
    return this;  // src: GUESS (low)
}

// sub_1408889b0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@M@..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_1408889b0: compute prio/extra from callees, call sub_1404e9880, fill result record fields
char* CombatNavmeshSearchT::AddNode(unsigned short* src /* src: GUESS (medium) */, Struct_1408889b0* srcInfo /* src: GUESS (medium) */, float* costPtr /* src: GUESS (medium) */, float weight /* src: GUESS (low) */) {
    SKD_FN(1408889b0);
    float scaledCost = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408889b0_this*)this)->searchPolicy), (char*)((Struct_1408889b0_costPtr*)costPtr)->nodeData, (Struct_1404e9880*)src) * weight;  // src: GUESS (low)
    float baseCost = *costPtr;  // src: GUESS (low)
    unsigned int typeBits = (*(unsigned int (**)(void*))(**(char***)src + 8))(*(void**)src);  // src: GUESS (low)
    unsigned int key = (typeBits << 0x10) | src[4];  // src: GUESS (low)
    float extraCost = CombatPathingGoalPolicyRetreat_GetHeuristic((const float*)&this->goalPolicy, (const char*)src);  // src: GUESS (low)
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)src, baseCost + scaledCost, extraCost);  // src: GUESS (low)
    Struct_14085d510_out* record = (Struct_14085d510_out*)result;  // src: GUESS (medium)
    if (record) {
        // fill result record from srcInfo
        record->parentNode = costPtr;
        record->parentNavmesh = srcInfo->unk00;
        record->parentTriangle = srcInfo->unk08;
        record->parentEdge = srcInfo->unk10;
    }
    return (char*)record;  // src: GUESS (low)
}

// sub_140888a90  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatNavmeshSearch; the LE vtables of the classes with this slot have it there)
// sub_140888a90: computes a distance-based priority from two float-vector records, calls sub_1404e9880, and fills the returned record's fields from a3/a4.
float* CombatNavmeshSearchT::AddNode(float* target /* src: GUESS (medium) */, Struct_140888a90* info /* src: GUESS (low) */, float* rec /* src: GUESS (medium) */, float extra /* src: GUESS (low) */) {
    SKD_FN(140888a90);
    CombatNavmeshSearchT* self /* src: GUESS (medium) */ = this;
    float weight = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_140888a90_self*)self)->searchParams), (char*)(rec + 2), (Struct_1404e9880*)target);  // src: GUESS (low)
    float scaled = weight * extra;  // src: GUESS (low)
    float basePrio = *rec;  // src: GUESS (low)
    void* obj = *(void**)target;  // retail +0x3d: mov rcx,[rbx]; mov rax,[rcx]; call [rax+8] (the object a2 points at)  // src: GUESS (medium)
    int typeId = ((BSNavmesh*)obj)->QNavmeshID();  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    float d = target[5] - self->unk1FC;  // src: GUESS (low)
    float s = (target[4] - *(float*)&self->unk1F8) * (target[4] - *(float*)&self->unk1F8) + d * d;  // src: GUESS (low)
    s = s + (target[6] - ((Struct_140888a90_a0*)self)->targetZ) * (target[6] - ((Struct_140888a90_a0*)self)->targetZ);
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));  // src: GUESS (low)
    unsigned int key = ((unsigned int)typeId << 16) | *((unsigned short*)target + 4);  // src: GUESS (low)
    CombatNavmeshSearchNode* result = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)self, key, (CombatNavSearchSource*)target, basePrio + scaled, dist);  // src: GUESS (low) [retyped result -> CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    if (result) {
        // Fill the returned record from the input info block.
        result->parent = rec;
        result->cost = info->unk00;
        result->flags = info->unk08;
        result->heapIndex = info->unk10;
    }
    return (float*)result;
}

// sub_140888b90  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_140888b90: builds a 32-bit key from a2, calls the lookup helpers, and caches the first result at self+0x128.
float* CombatNavmeshSearchT::GetOrCreateSearchResult(unsigned short* src /* src: GUESS (low) */, float prio /* src: GUESS (low) */) {
    SKD_FN(140888b90);
    char* owner = *(char**)src;  // src: GUESS (low)
    unsigned int key = ((*(unsigned int (**)(void*))(*(char**)owner + 8))(owner) << 0x10) | src[4];  // src: GUESS (medium)
    float extra = CombatPathingGoalPolicyRetreat_GetHeuristic((const float*)&this->goalPolicy, (const char*)src);  // src: GUESS (low)
    float* found = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)src, prio, extra);  // src: GUESS (medium)
    // cache the first result; later lookups keep the existing value
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = found;
    return found;  // src: GUESS (low)
}

// sub_140888c10  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatNavmeshSearch; 12 of 12 other functions with a known name in this slot have it; the LE vtable of the class too)
float* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyStandard(CombatNavSearchSource* src__p /* src: GUESS (medium) */, float prio /* src: GUESS (low) */) {
    CombatNavSearchSource* src = src__p;
    SKD_FN(140888c10);
    BSNavmesh* obj = src->owner;  // src: GUESS (medium)
    int typeId = obj->QNavmeshID();  // src: GUESS (medium)
    float dx = src->pos.z - ((Struct_14085d460_this*)this)->goalZ;  // src: GUESS (medium)
    float dy = src->pos.y - this->unk1FC;  // src: GUESS (medium)
    float dz = src->pos.x - ((Struct_14085d460_this*)this)->goalX;  // src: GUESS (medium)
    float distSq = dy * dy + dz * dz + dx * dx;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    unsigned key = ((unsigned)typeId << 0x10) | src->navNodeIndex;  // src: GUESS (medium)
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, src, prio, dist);  // src: GUESS (medium)
    // Cache the first result only.
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = result;
    return result;
}

// sub_140889b60  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_140889b60: if sub_140889a80() == a2 then return a1 ? a1+0x1e8 : 0, else 0
long long CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyRetreat(int expected /* src: GUESS (medium) */) {
    SKD_FN(140889b60);
    if ((int)CombatPathingGoalPolicyRetreat_GetClassType() != expected)
        return 0;
    return this ? (long long)((Struct_140889b60_this*)this)->goalPolicy : 0;
}

// sub_140889bb0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 12 of 12 other sourced functions in this slot have the name)
// sub_140889bb0: CombatPathingGoalPolicyLocation RTTI interface cast (+0x1E8)
void* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyStandard(unsigned int typeId /* src: GUESS (medium) */) {
    SKD_FN(140889bb0);
    if (GetCombatPathingGoalPolicyLocation_guard > _Init_thread_epoch) {
        try {
            crt_Init_thread_header(&GetCombatPathingGoalPolicyLocation_guard);
            if (GetCombatPathingGoalPolicyLocation_guard == -1) {
                unsigned int crc = 0;  // src: GUESS (medium)
                BSCRC32_GenerateCRC_e2240(&crc, "CombatPathingGoalPolicyLocation", 0);
                GetCombatPathingGoalPolicyLocation_static_int = crc;
                crt_Init_thread_footer(&GetCombatPathingGoalPolicyLocation_guard);
            }
        } catch (...) {
            throw;
        }
    }
    if (GetCombatPathingGoalPolicyLocation_static_int == typeId) {
        return this ? ((char*)((Struct_140889b60_this*)this)->goalPolicy) : nullptr;
    }
    return nullptr;
}

// sub_140889c80  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTri..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140889c80: template twin of sub_1408a2930 (retail code identical except a1 + 0x200=a1 + 0x1F8); ported from that file by twinport.py.
// sub_140889c80: CombatNavmeshSearchT node expansion, the twin of sub_1408a35b0: edge filter / cost object at
// a1+0x200 (0x1F0 there) and the new node's heuristic from sub_1408ee680(a1+0x1E8 sphere, node+8).
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyRetreat(char* curNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (medium) */) {
    SKD_FN(140889c80);
    ScopedScrapArray neighbors;

    Struct_140889c80_prevNode* prevNode = ((Struct_140889c80_curNode*)curNode)->parent;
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
    Opaque_140889c80_savedPrevMesh* savedPrevMesh = (Opaque_140889c80_savedPrevMesh*)prevMesh;

    uint32_t fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;
    uint32_t oneThirdBits = 0x3EAAAA9F;  // 0.33333299f
    float oneThird = *(float*)&oneThirdBits;
    uint32_t epsBits = 0x38D1B717;  // 0.000099999997f
    float eps = *(float*)&epsBits;

    Struct_140889c80_curInfo* curInfo = (Struct_140889c80_curInfo*)(curNode + 8);

    for (uint32_t i = 0; i < 3; ++i) {
        TriEdgeRef edgeRef;
        edgeRef.mesh = curInfo->mesh;
        edgeRef.tri = curInfo->tri;
        edgeRef.edge = i;

        TriEdgeRef adjRef;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edgeRef, (char*)&adjRef)) {
            CombatNavmeshSearchT* adjMesh = (CombatNavmeshSearchT*)adjRef.mesh;
            uint16_t adjTri = adjRef.tri;
            if (prevMesh != adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triData = (uint16_t*)((char*)adjMesh->triangles + ((size_t)adjTri << 4));
                float* verts = (float*)adjMesh->unk10;
                size_t vtxOffset0 = 3 * (size_t)triData[0];  // src: GUESS (confidence: high)
                size_t vtxOffset1 = 3 * (size_t)triData[1];  // src: GUESS (confidence: high)
                size_t vtxOffset2 = 3 * (size_t)triData[2];  // src: GUESS (confidence: high)

                float cx = (verts[vtxOffset0] + verts[vtxOffset1] + verts[vtxOffset2]) * oneThird;
                float cy = (verts[vtxOffset1 + 1] + verts[vtxOffset0 + 1] + verts[vtxOffset2 + 1]) * oneThird;
                float cz = (verts[vtxOffset1 + 2] + verts[vtxOffset0 + 2] + verts[vtxOffset2 + 2]) * oneThird;

                float* bounds = (float*)this->request;
                float maxR = bounds[0x42];
                float centerOffsetX = cx - bounds[4];
                float centerOffsetY = cy - bounds[5];
                float centerOffsetZ = cz - bounds[6];
                if (maxR >= fltMax || (centerOffsetX * centerOffsetX + centerOffsetY * centerOffsetY + centerOffsetZ * centerOffsetZ) <= (maxR * maxR)) {
                    CombatNavmeshSearchFilter* blockedArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool isBlocked = false;
                    if (blockedArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t count = blockedArr->count;
                        if (count) {
                            TriEdgeRef* items = (TriEdgeRef*)blockedArr->data;
                            uint32_t idx = 0;
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    isBlocked = true;
                                    break;
                                }
                                bool match = (items[idx].mesh == edgeRef.mesh &&
                                              items[idx].tri == edgeRef.tri &&
                                              items[idx].edge == edgeRef.edge);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < count);
                            if (foundIdx != 0xFFFFFFFF) {
                                isBlocked = true;
                            }
                        }
                    }

                    if (!isBlocked) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_140889c80_this*)this)->searchPolicy, (char*)&edgeRef, (char*)&adjRef)) {
                            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};
                            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};
                            ((BSNavmesh*)adjRef.mesh)->GetEdgeVertices(adjRef.tri, adjRef.edge, &edgeStart, &edgeEnd);

                            float ex = edgeEnd.x - edgeStart.x;
                            float ey = edgeEnd.y - edgeStart.y;
                            float ez = edgeEnd.z - edgeStart.z;

                            float lenSq = ex * ex + ey * ey + ez * ez;
                            float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(eps)));

                            float vx = curInfo->positionX - edgeStart.x;
                            float vy = curInfo->positionY - edgeStart.y;
                            float vz = curInfo->positionZ - edgeStart.z;

                            float t = (vx * ex + ey * vy + ez * vz) / denom;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(1.0f)));

                            float px = edgeStart.x + t * ex;
                            float py = edgeStart.y + t * ey;
                            float pz = edgeStart.z + t * ez;

                            float pull = fCombatPathingLocationCenterOffsetMult;
                            float nx = (cx - px) * pull + px;
                            float ny = (cy - py) * pull + py;
                            float nz = (cz - pz) * pull + pz;

                            float* bounds2 = (float*)this->request;
                            float limitRadius = bounds2[0x2B];
                            float bx = bounds2[0x28] - nx;
                            float by = bounds2[0x29] - ny;
                            float bz = bounds2[0x2A] - nz;

                            if (limitRadius == fltMax || limitRadius <= 0.0f || (bx * bx + by * by + bz * bz) <= (limitRadius * limitRadius)) {
                                TriEdgeRef srcCopy;
                                srcCopy.mesh = edgeRef.mesh;
                                srcCopy.tri = edgeRef.tri;
                                srcCopy.edge = edgeRef.edge;

                                TriPortalNode nodeCopy;
                                nodeCopy.mesh = adjMesh;
                                nodeCopy.tri = adjTri;
                                nodeCopy.x = nx;
                                nodeCopy.y = ny;
                                nodeCopy.z = nz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&neighbors.arr, (char*)&nodeCopy, (char*)&srcCopy);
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
    if (neighbors.arr.size > 0) {
        do {
            NeighborEntry* entry = (NeighborEntry*)(neighbors.arr.data + (size_t)idx * 0x38);
            float stepCost = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_140889c80_this*)this)->searchPolicy), curNode + 8, (Struct_1404e9880*)entry);
            if (stepCost < fltMax) {
                float totalCost = stepCost + *(float*)curNode;
                uint32_t meshId = (*(uint32_t (**)(void*))(*(uintptr_t*)entry->mesh + 8))(entry->mesh);
                uint64_t key = (meshId << 16) | entry->tri;
                long long keyLocal = key;

                uint32_t hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, (uint32_t)key);

                char* table = (char*)(*(void**)&this->nodeMapEntries);
                Struct_140889c80_node* node = nullptr;
                int state = 0;
                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_140889c80_slot* slot = (Struct_140889c80_slot*)(table + (size_t)(hashVal & mask) * 0x18);
                    if (slot->next != nullptr) {
                        char* endSentinel = (char*)(*(void**)&this->nodeMapSentinel);
                        while (true) {
                            if (slot->key == key) {
                                node = slot->node;
                                if (node->totalCost > totalCost) {
                                    char** prevPtr = (char**)node->link;
                                    if (prevPtr) {
                                        *prevPtr = (char*)node->nextLink;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextLink;
                                    if (nextPtr) {
                                        *(char**)&nextPtr->prevLink = (char*)node->link;
                                    }
                                    node->link = nullptr;
                                    node->nextLink = nullptr;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_in_table;
                            }
                            slot = (Struct_140889c80_slot*)slot->next;
                            if ((char*)slot == endSentinel) {
                                break;
                            }
                        }
                    }
                }

                node = (Struct_140889c80_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->hVal = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextLink = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    ((void (*)(void*, long long*, long long*, void*))BSTScatterTable_InsertOrAssign_e8cf0)(
                        ((Struct_140889c80_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            found_in_table:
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
                    {
                        SmallAllocFunctor func(openList);
                        uint32_t cap = *openList & 0x7FFFFFFFu;
                        allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &func.base, cap, 8);
                    }
                } else {
                    node->navmesh = entry->mesh;
                    node->tri = entry->tri;
                    float ex = entry->x;
                    node->positionX = ex;
                    float ey = entry->y;
                    node->positionY = ey;
                    float ez = entry->z;
                    node->positionZ = ez;

                    node->hVal = CombatPathingGoalPolicyRetreat_GetHeuristic((const float*)&this->goalPolicy, (char*)&node->navmesh);
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    {
                        SmallAllocFunctor func(openList);
                        uint32_t cap = *openList & 0x7FFFFFFFu;
                        allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &func.base, cap, 8);
                    }
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** dataPtr = (char**)(openList + 2);
                    if ((int32_t)*openList >= 0) {
                        dataPtr = (char**)((Struct_140889c80_openList*)openList)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            ++idx;
        } while (idx < neighbors.arr.size);
    }

    return 1;
}

// sub_14088acc0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_14088acc0: if sub_140861130() == a2 and a1 != 0, return a1 + 0x1F8; else 0.
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
__int64 CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyRetreat(int expected /* src: GUESS (medium) */) {
    SKD_FN(14088acc0);
    return CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expected ? (this ? (__int64)this + 0x1F8 : 0) : 0;
}

// sub_14088ad10  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
char* CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyStandard(int expectedValue /* src: GUESS (medium) */) {
    SKD_FN(14088ad10);
    return CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expectedValue ? (this ? (char*)((Struct_14088ad10_this*)this)->searchPolicy : 0) : 0;
}

// sub_14088c2d0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@)
// sub_14088c2d0: state-machine update on this+0x1e0 driven by vtable calls on this+0x168; returns bool.
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_88c2d0.cpp)
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicyRetreat() {
    SKD_FN(14088c2d0);
    return CombatNavmeshSearch_Advance(this);
}

// sub_14088c3c0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyStandard,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_14088c3c0: per-frame state update (state 2 check, virtual dispatch, float distance test, state write-back)
unsigned int CombatNavmeshSearchT::Search_CombatPathingGoalPolicyStandard() {
    SKD_FN(14088c3c0);
    char moved;  // src: GUESS (low)
    CombatNavmeshSearchCandidate* navData;  // src: GUESS (low)
    int stateMode;  // src: GUESS (low)
    float posX, posY, posZ;  // src: GUESS (medium)
    Struct_14088c3c0_owner* owner;  // src: GUESS (medium)
    float radius;  // src: GUESS (medium)
    long long buf;  // src: GUESS (low)
    long long offset;  // src: GUESS (low)

    // state 2 is the settled state: skip the search and only re-check the owner
    if (this->state == 2)
        goto LABEL_15;
    moved = 0;
    this->RebuildPathSegments();
    if (((CombatPathingRequest*)(*(void**)&this->request))->StartSearch((CombatNavmeshSearch*)this)) {
        moved = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)(&this->nodeArray), (Struct_1404f01e0*)(&this->linkArray), *(char*)((char*)this->request + 0xBA) & 1);
        if (moved)
            goto LABEL_6;
        navData = (CombatNavmeshSearchCandidate*)this->alternateGoalNode;
        if (navData) {
            CombatNavmeshSearchT_FlattenHitList((long long)this, (long long)navData, (long long)(&this->nodeArray), (long long)(&this->linkArray));
            moved = 1;
        LABEL_6:
            stateMode = this->nodeArraySize;
            if (stateMode) {
                posX = ((Struct_14085d460_this*)this)->goalX;
                posY = this->unk1FC;
                posZ = ((Struct_14085d460_this*)this)->goalZ;
                if (stateMode == 1)
                    BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
                owner = (Struct_14088c3c0_owner*)*(char**)&this->request;
                radius = owner->radius;
                {
                    // FLT_MAX radius means unbounded; otherwise test squared distance against radius^2
                    unsigned fmax_bits = 0x7F7FFFFF;
                    float fmax = *(float*)&fmax_bits;
                    if (radius == fmax || radius <= 0.0f || (float)((float)((float)((owner->centerY - posY) * (owner->centerY - posY)) + (float)((owner->centerX - posX) * (owner->centerX - posX))) + (float)((owner->centerZ - posZ) * (owner->centerZ - posZ))) <= (float)(radius * radius)) {
                        buf = (long long)this->nodeArrayData;
                        offset = 0x20LL * (unsigned int)(this->nodeArraySize - 1);
                        *(float*)(offset + buf + 0x10) = posX;
                        *(float*)(offset + buf + 0x14) = posY;
                        *(float*)(offset + buf + 0x18) = posZ;
                    } else {
                        moved = 0;
                    }
                }
            }
        }
    }
    this->state = 2 - (moved != 0);
LABEL_15:
    if (((CombatPathingRequest*)(*(void**)&this->request))->FinishSearch((CombatNavmeshSearch*)this)) {
        return (unsigned int)(bool)(this->state != 2);
    }
    this->state = 2;
    return 0;
}

// sub_14088f8b0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// Computes distance to target sphere and inserts node into pathing search.
float* CombatNavmeshSearchT::AddStartNode(unsigned long long* arStartNode__p /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    CombatNavSearchSource* arStartNode = (CombatNavSearchSource*)arStartNode__p;
    SKD_FN(14088f8b0);
    BSNavmesh* targetObj = arStartNode->owner;  // src: GUESS (medium) first qword of src is the target object
    int highId = targetObj->QNavmeshID();  // src: GUESS (medium) id from vtbl slot 1

    float dx = arStartNode->pos.x - ((Struct_14088f8b0_this*)this)->goalX;  // src: GUESS (medium) offset delta in x
    float dz = arStartNode->pos.z - ((Struct_14088f8b0_this*)this)->goalZ;  // src: GUESS (medium) offset delta in z
    float dy = arStartNode->pos.y - this->unk1F4;  // src: GUESS (medium) offset delta in y

    unsigned int lowId = arStartNode->navNodeIndex;  // src: GUESS (medium) low 16 bits of key
    unsigned int combinedKey = ((unsigned int)highId << 16) | lowId;  // src: GUESS (medium) packed id key

    float distSq = dy * dy + dx * dx;  // src: GUESS (medium) squared planar distance
    float radius = this->unk1FC;  // src: GUESS (medium) target sphere radius
    distSq += dz * dz;

    float dist = 0.0f;  // src: GUESS (medium) distance outside the sphere, zero when inside
    if (distSq > radius * radius) {
        dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) - radius;
    }

    float* insertedNode = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, combinedKey, arStartNode, afCost, dist);  // src: GUESS (medium) node returned by insert
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = insertedNode;  // keep first inserted node as the cached one
    return insertedNode;  // src: GUESS (low)
}

// sub_14088f970  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHand..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14088f970: compute distance/priority terms, call sub_1404e9880, and fill the returned record.
char* CombatNavmeshSearchT::AddNode(char* target /* src: GUESS (medium) */, Struct_14088f970* record /* src: GUESS (medium) */, float* prio /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(14088f970);
    float dist = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_14088f970_this*)this)->searchParams), (char*)(prio + 2), (Struct_1404e9880*)target);  // src: GUESS (medium)
    float priority = dist * scale;  // src: GUESS (medium)
    priority = priority + *prio;
    int targetKey = (*(int (**)(void*))(*(char**)*(char**)target + 8))(*(char**)target);  // src: GUESS (low)
    float dx = ((Struct_14085d510_target*)target)->locationX - ((Struct_14088f970_this*)this)->targetX;  // src: GUESS (low)
    float dz = ((Struct_14085d510_target*)target)->locationZ - ((Struct_14088f970_this*)this)->targetZ;  // src: GUESS (low)
    float dy = ((Struct_14085d510_target*)target)->locationY - this->unk1F4;  // src: GUESS (low)
    float dySq = dy * dy;  // src: GUESS (low)
    float dxSq = dx * dx;  // src: GUESS (low)
    float dzSq = dz * dz;  // src: GUESS (low)
    float distSq = dySq + dxSq;  // src: GUESS (medium)
    distSq = distSq + dzSq;
    float radius = this->unk1FC;  // src: GUESS (medium)
    float overshoot = 0.0f;  // src: GUESS (medium)
    if (distSq > radius * radius)
        overshoot = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) - radius;
    unsigned int key = ((unsigned int)targetKey << 16) | (unsigned int)((Struct_14085d510_target*)target)->triangleIndex;  // src: GUESS (medium)
    CombatNavmeshSearchNode* insertedNode = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)target, priority, overshoot);  // src: GUESS (medium)
    if (insertedNode) {
        // Fill the returned record from the source record.
        insertedNode->parent = prio;
        insertedNode->cost = record->unk00;
        insertedNode->flags = record->unk08;
        insertedNode->heapIndex = record->unk10;
    }
    return (char*)insertedNode;  // src: GUESS (low)
}

// sub_14088fa70  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14088fa70: state-machine update on object (+0x1e0 state word); returns bool.
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_88c2d0.cpp)
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFindAttackLocation() {
    SKD_FN(14088fa70);
    return CombatNavmeshSearch_Advance(this);
}

// sub_14088fb60  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14088fb60: if sub_1408928e0() == a2 and a1 != 0, return a1 + 0x1e8; otherwise return 0.
__int64 CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFindAttackLocation(int expectedGoal /* src: GUESS (medium) */) {
    SKD_FN(14088fb60);
    // Only hand out the sub-object when the current pathing goal matches the expected one.
    if (CombatPathingGoalPolicyFindAttackLocation_GetClassType() != expectedGoal)
        return 0;
    return this ? (__int64)this + 0x1e8 : 0;
}

// sub_14088fbb0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (?GetSearchPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingSearchPolicy@@I@Z, matched by vtable slot 0x7 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_14088fbb0: returns a1+0x238 if sub_140861130() == a2 and a1 != 0, else 0.
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
long long CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFindAttackLocation(int expected /* src: GUESS (medium) */) {
    SKD_FN(14088fbb0);
    // Bail out unless the global value matches the requested one.
    return CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expected ? (this ? (long long)this + 0x238 : 0) : 0;
}

// sub_14088fc00  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFas..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14088fc00: expands navmesh pathfinding triangle edges and updates open/visited node sets
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyFindAttackLocation(char* curEntry /* src: GUESS (medium) */, unsigned int* openSet /* src: GUESS (medium) */) {
    SKD_FN(14088fc00);
    Struct_14088fc00_edgeBase* edgeBase = (Struct_14088fc00_edgeBase*)(curEntry + 8);  // src: GUESS (low) edge slots start at +8 of the entry
    ScrapArrayGuard arr;

    Struct_140889c80_prevNode* prev = ((Struct_140889c80_curNode*)curEntry)->parent;
    uint32_t prevTri;
    char* prevMesh;
    if (prev) {
        prevTri = prev->triangle;
        prevMesh = (char*)prev->navmesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }
    uint32_t savedPrevTri = prevTri;
    char* savedPrevMesh = prevMesh;

    float oneThird = kFloat_0p333333;
    float fltMax = kFloat_Max;
    float zero = 0.0f;

    for (uint32_t i = 0; i < 3; ++i) {
        EdgeInfo edge;
        edge.mesh = edgeBase->mesh;
        edge.tri = edgeBase->tri;
        edge.edge = i;

        EdgeInfo nbrEdge;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edge, (char*)&nbrEdge)) {
            Struct_14088fc00_nbrMesh* nbrMesh = (Struct_14088fc00_nbrMesh*)nbrEdge.mesh;
            uint16_t nbrTri = nbrEdge.tri;
            if (prevMesh != (char*)nbrMesh || (uint16_t)prevTri != nbrTri) {
                uint16_t* triPtr = (uint16_t*)(nbrMesh->triangles + ((size_t)nbrTri << 4));
                float* verts = (float*)nbrMesh->verts;
                size_t firstVertex = 3 * (size_t)triPtr[0];
                size_t secondVertex = 3 * (size_t)triPtr[1];
                size_t thirdVertex = 3 * (size_t)triPtr[2];

                float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * oneThird;
                float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * oneThird;
                float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * oneThird;

                float* cfg = (float*)this->request;
                float maxDist1 = cfg[0x42];
                if (maxDist1 >= fltMax ||
                    ((cx - cfg[4]) * (cx - cfg[4]) + (cy - cfg[5]) * (cy - cfg[5]) + (cz - cfg[6]) * (cz - cfg[6])) <= (maxDist1 * maxDist1)) {
                    CombatNavmeshSearchFilter* ignoreList = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    if (ignoreList) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t count = ignoreList->count;
                        uint32_t idx = 0;
                        if (count) {
                            uint32_t eEdge = edge.edge;
                            uint16_t eTri = edge.tri;
                            Opaque_14088fc00_eMesh* eMesh = (Opaque_14088fc00_eMesh*)edge.mesh;
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    goto next_edge;
                                EdgeInfo* listData = (EdgeInfo*)ignoreList->data;
                                bool match = (listData[idx].mesh == eMesh &&
                                              listData[idx].tri == eTri &&
                                              listData[idx].edge == eEdge);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < count);
                            if (foundIdx != 0xFFFFFFFF)
                                goto next_edge;
                        }
                    }

                    if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)((Struct_14088fc00_this*)this)->searchPolicy, (char*)&edge, (char*)&nbrEdge)) {
                        PortalPoints pts = {};
                        ((BSNavmesh*)nbrEdge.mesh)->GetEdgeVertices(nbrEdge.tri, nbrEdge.edge, &pts.p1, &pts.p2);

                        float dx = pts.p2.x - pts.p1.x;
                        float dy = pts.p2.y - pts.p1.y;
                        float dz = pts.p2.z - pts.p1.z;

                        float lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz), _mm_set_ss(kFloat_0p0001)));

                        float vx = edgeBase->positionX - pts.p1.x;
                        float vy = edgeBase->positionY - pts.p1.y;
                        float vz = edgeBase->positionZ - pts.p1.z;

                        float dot = vx * dx + dy * vy + dz * vz;
                        float t = dot / lenSq;
                        t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(zero)));
                        t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                        float px = pts.p1.x + t * dx;
                        float py = pts.p1.y + t * dy;
                        float pz = pts.p1.z + t * dz;

                        float lerpFactor = fCombatPathingLocationCenterOffsetMult;
                        float nx = (cx - px) * lerpFactor + px;
                        float ny = (cy - py) * lerpFactor + py;
                        float nz = (cz - pz) * lerpFactor + pz;

                        float* cfg2 = (float*)this->request;
                        float maxDist2 = cfg2[0x2B];
                        if (maxDist2 == fltMax || maxDist2 <= zero ||
                            ((cfg2[0x28] - nx) * (cfg2[0x28] - nx) + (cfg2[0x29] - ny) * (cfg2[0x29] - ny) + (cfg2[0x2A] - nz) * (cfg2[0x2A] - nz)) <= (maxDist2 * maxDist2)) {
                            EdgeInfo edgeCopy;
                            edgeCopy.mesh = edge.mesh;
                            edgeCopy.tri = edge.tri;
                            edgeCopy.edge = edge.edge;

                            NeighborInfo nbrInfo;
                            nbrInfo.mesh = (char*)nbrMesh;
                            nbrInfo.tri = nbrTri;
                            nbrInfo.x = nx;
                            nbrInfo.y = ny;
                            nbrInfo.z = nz;

                            CombatNavmeshSearchT_AddNode_5efd0((char*)&arr, (char*)&nbrInfo, (char*)&edgeCopy);
                        }
                    }
                }
            }
        }
    next_edge:
        prevMesh = savedPrevMesh;
        prevTri = savedPrevTri;
    }

    uint32_t idx = 0;
    if (arr.base.size > 0) {
        CombatNavmeshSearchParams* costCtx = (CombatNavmeshSearchParams*)((Struct_14088fc00_this*)this)->searchPolicy;
        float* curNode = (float*)curEntry;
        do {
            PathElem* elem = (PathElem*)(arr.data + 0x38ULL * idx);
            float stepCost = CombatPathingSearchPolicyStandard_CalculateCost(costCtx, (char*)(curNode + 2), (Struct_1404e9880*)elem);
            if (stepCost < fltMax) {
                float totalCost = stepCost + *curNode;
                uint32_t meshId = (*(uint32_t(__fastcall**)(void*))(*(void***)elem->mesh + 1))(elem->mesh);
                uint64_t key = (uint32_t)((meshId << 16) | elem->tri);
                long long keyLocal = key;

                uint32_t hashOut;
                BSCRC32_CRC_8Bytes(&hashOut, key);

                char* table = (char*)(*(void**)&this->nodeMapEntries);
                Struct_140889c80_node* node = nullptr;
                int state;
                if (table) {
                    Struct_14088fc00_entry* entry = (Struct_14088fc00_entry*)(table + 0x18ULL * (hashOut & (this->nodeMapCapacity - 1)));
                    if (entry->next != 0) {
                        while (true) {
                            if (entry->key == key) {
                                node = entry->node;
                                if (node->totalCost > totalCost) {
                                    uint64_t* prevPtr = (uint64_t*)node->link;
                                    if (prevPtr)
                                        *prevPtr = (uint64_t)node->nextLink;
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextLink;
                                    if (nextPtr)
                                        nextPtr->prevLink = (uint64_t)node->link;
                                    node->link = 0;
                                    node->nextLink = 0;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto handle_state;
                            }
                            entry = entry->next;
                            if ((uint64_t*)entry == (uint64_t*)(*(void**)&this->nodeMapSentinel))
                                break;
                        }
                    }
                }

                node = (Struct_140889c80_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->hVal = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextLink = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    typedef bool(__fastcall * InsertFn)(void*, long long*, long long*, void*);
                    ((InsertFn)BSTScatterTable_InsertOrAssign_e8cf0)(((Struct_14088fc00_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            handle_state:
                uint32_t allocIdx;
                if (state != 0) {
                    if (state != 1)
                        goto next_elem;
                    node->fromNavmesh = elem->fromMesh;
                    node->fromTriangle = elem->fromTri;
                    node->edge = elem->edge;
                    node->positionX = elem->x;
                    node->positionY = elem->y;
                    node->positionZ = elem->z;
                    {
                        AllocFunctorScope funcScope(openSet);
                        uint32_t cap = *openSet & 0x7FFFFFFF;
                        allocIdx = BSTArrayBase_AddUninitialized(openSet + 8, (IAllocatorFunctor*)&funcScope.base, cap, 8);
                    }
                } else {
                    node->navmesh = elem->mesh;
                    node->tri = elem->tri;
                    float ex = elem->x;
                    node->positionX = ex;
                    float ey = elem->y;
                    node->positionY = ey;
                    float ez = elem->z;
                    node->positionZ = ez;

                    float dx = ex - ((Struct_14088fc00_this*)this)->goalX;
                    float dy = ey - this->unk1F4;
                    float dz = ez - ((Struct_14088fc00_this*)this)->goalZ;
                    float distSq = dx * dx + dy * dy + dz * dz;
                    float radius = this->unk1FC;
                    float h = zero;
                    if (distSq > radius * radius) {
                        h = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) - radius;
                    }
                    node->hVal = h;
                    node->fromNavmesh = elem->fromMesh;
                    node->fromTriangle = elem->fromTri;
                    node->edge = elem->edge;
                    {
                        AllocFunctorScope funcScope(openSet);
                        uint32_t cap = *openSet & 0x7FFFFFFF;
                        allocIdx = BSTArrayBase_AddUninitialized(openSet + 8, (IAllocatorFunctor*)&funcScope.base, cap, 8);
                    }
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** dataPtr = (char**)(openSet + 2);
                    if ((int32_t)*openSet >= 0) {
                        dataPtr = (char**)((Struct_140889c80_openList*)openSet)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            next_elem:
                curNode = (float*)curEntry;
            }
            ++idx;
            costCtx = (CombatNavmeshSearchParams*)((Struct_14088fc00_this*)this)->searchPolicy;
        } while (idx < arr.base.size);
    }

    return 1;
}

// sub_1408903b0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_1408903b0: proximity check + hash-table lookup + state dispatch (returns bool)
bool CombatNavmeshSearchT::IsGoalNode_CombatPathingGoalPolicyFindAttackLocation(float* pos /* src: GUESS (medium) */) {
    SKD_FN(1408903b0);
    float centerX = ((Struct_1408903b0_this*)this)->centerX;  // src: GUESS (low)
    unsigned char result = 0;  // src: GUESS (medium)
    float centerY = this->unk1F4;  // src: GUESS (low)
    float centerZ = ((Struct_1408903b0_this*)this)->centerZ;  // src: GUESS (low)
    float radius = this->unk1FC;  // src: GUESS (medium)
    if ((float)((float)((float)(pos[7] - centerY) * (float)(pos[7] - centerY) + (float)((pos[6] - centerX) * (pos[6] - centerX))) + (float)((pos[8] - centerZ) * (pos[8] - centerZ))) < (float)(radius * radius)) {
        float delta[3];  // src: GUESS (medium)
        float dy = centerY - pos[7];  // src: GUESS (low)
        float dz = centerZ - pos[8];  // src: GUESS (low)
        delta[0] = centerX - pos[6];
        delta[1] = dy;
        delta[2] = dz;
        float angle = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium)
        unsigned int cellKey = (unsigned int)((int)(float)(delta[2] / fCombatFindAttackLocationKeyHeight))  // src: GUESS (medium)
                               - ((unsigned int)((int)(float)(angle * kFloat_Neg57p29578 / fCombatFindAttackLocationKeyAngle)) << 0x10);
        unsigned int keyCopy = cellKey;  // src: GUESS (medium)
        unsigned int hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, cellKey);
        // walk the hash bucket chain for this cell key; miss -> query the cell
        char* bucket = ((Struct_1408903b0_this*)this)->entries;  // src: GUESS (medium)
        Struct_1408903b0_node* node;  // src: GUESS (medium)
        if (bucket && (node = ARRAY_ELEMENT(Struct_1408903b0_node, bucket, (hash & (unsigned int)(((Struct_1408903b0_this*)this)->cellCapacity - 1))),
                       *(void**)&node->next)) {
            while (node->cellKey != cellKey) {
                node = node->next;
                if ((char*)node == ((Struct_1408903b0_this*)this)->sentinel)
                    goto LABEL_6;
            }
        } else {
        LABEL_6:
            void* obj = ((Struct_1408903b0_this*)this)->targetArea;  // src: GUESS (low)
            result = ((unsigned char (*)(void*, float*))(*(const CombatArea_vtbl**)obj)->CheckLocation_6)(obj, pos + 6);  // class: GUESS (confidence: low) (read, not recorded)
            unsigned char unusedOut;  // src: GUESS (low)
            BSTScatterTable_Insert_91550(((Struct_1408903b0_this*)this)->cellResults, &keyCopy, pos + 2, &unusedOut);
        }
    }
    if (result == 3) {
        sub_1408e1f70(this, pos);
        CombatNavmeshSearch_PopLowestBucketNode(this);
        return false;
    } else {
        if (result == 2 && !this->alternateGoalNode)
            *(void**)&this->alternateGoalNode = pos;
        return result == 1;
    }
}

// sub_140890580  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@)
// sub_140890580: destructor-style cleanup (member dtor, refcount release, base dtor, optional sized delete).
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFindAttackLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140890580);
    CombatPathingGoalPolicyFindAttackLocation_dtor(((Struct_140890580_this*)this)->unk208);  // clears the element array at +0x208 (ClearAndFreeElementArray)  // src: GUESS (low)
    NiRefObject* sharedRef = (NiRefObject*)*(volatile long**)&((Struct_140890580_this*)this)->goalPolicy;  // src: GUESS (medium) refcounted object at +0x1E8
    if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, -1) == 1)  // last reference: release it
        sharedRef->DeleteThis();
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    if (flags & 1)  // bit 0: free the object itself with its size
        operator_delete_sized(this, 0x248);
    return this;  // src: GUESS (low)
}

// sub_140891b80  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor for CombatNavmeshSearch<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_140891b80(void* initArg /* src: GUESS (low) */, long long* initArgPtr /* src: GUESS (low) */) {
    SKD_FN(140891b80);
    CtorGuard guard = {((void*)this)};  // src: GUESS (medium)
    ((CombatNavmeshSearch*)this)->Construct(initArg, initArgPtr);  // src: GUESS (low)
    ((Struct_140891b80_this*)this)->goalPolicy = 0;
    ((Struct_140891b80_this*)this)->unk1F0 = 0;
    ((Struct_140891b80_this*)this)->unk1F8 = 0;
    *(long long*)((Struct_140891b80_this*)this)->unk20C = 0;
    ((Struct_140891b80_this*)this)->unk214 = 0;
    ((Struct_140891b80_this*)this)->sentinel = g_CombatBehaviorFindAttackLocation_Enter_data;
    ((Struct_140891b80_this*)this)->unk228 = 0;
    ((Struct_140891b80_this*)this)->searchPolicy = 0;
    ((Struct_140891b80_this*)this)->unk240 = 0;
    ((Struct_140891b80_this*)this)->unk243 = 0;
    // Derived vtable is installed after the base ctor has run.
    *(char**)this = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindAttackLocation_Com_vftable;
    void* vfObj = (void*)this->request;  // src: GUESS (low)
    if (!(*(unsigned char (**)(void*, void*))(*(char**)vfObj + 0x38))(vfObj, this))
        this->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_140891b80_this*)this)->searchPolicy, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140895420  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
float* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyFlankDistant(unsigned short* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    SKD_FN(140895420);
    BSNavmesh* obj = *(BSNavmesh**)arStartNode;  // src: GUESS (medium)
    unsigned typeId = obj->QNavmeshID();  // src: GUESS (medium)
    unsigned key = (typeId << 0x10) | (unsigned)arStartNode[4];  // src: GUESS (medium)
    float* navResult = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)arStartNode, afCost, 0.0f);  // src: GUESS (medium)
    // cache the first result in the owner slot at +0x128
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = navResult;
    return navResult;  // src: GUESS (low)
}

// sub_140895490  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PA..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140895490: computes priority from a2/a4/a5, calls sub_1404e9880, and fills the returned record from a3/a4.
void* CombatNavmeshSearchT::AddNode(unsigned short* srcRef /* src: GUESS (medium) */, Struct_140895490* src /* src: GUESS (medium) */, float* info /* src: GUESS (medium) */, float weight /* src: GUESS (low) */) {
    SKD_FN(140895490);
    float dist = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_140888a90_self*)this)->searchParams), (char*)(info + 2), (Struct_1404e9880*)srcRef);  // src: GUESS (medium)
    float baseCost = *info;  // src: GUESS (medium)
    char* refObj = *(char**)srcRef;  // src: GUESS (medium)
    int typeId = ((int (*)(void*))(*(BSNavmesh_vtbl**)refObj)->QNavmeshID)(refObj);  // src: GUESS (medium)
    unsigned int packedKey = ((unsigned int)typeId << 16) | (unsigned int)srcRef[4];  // src: GUESS (medium)
    float priority = baseCost + dist * weight;  // src: GUESS (medium)
    CombatNavmeshSearchNode* record = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, packedKey, (CombatNavSearchSource*)srcRef, priority, 0.0f);  // src: GUESS (medium) [retyped record -> CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    if (record) {
        // fill the returned record from the caller's info and src data
        record->parent = info;
        record->cost = src->unk00;
        record->flags = src->unk08;
        record->heapIndex = src->unk10;
    }
    return record;  // src: GUESS (low)
}

// sub_140895550  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140895550: state-machine step on this+0x1e0 (2 = done) driven by vtable checks at this+0x168.
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_88c2d0.cpp)
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFlankDistant() {
    SKD_FN(140895550);
    return CombatNavmeshSearch_Advance(this);
}

// sub_140895640  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140895640: if sub_14089d930() == a2 return a1 ? a1+0x1e8 : 0; else return 0
long long CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFlankDistant(int expected /* src: GUESS (medium) */) {
    SKD_FN(140895640);
    // Only proceed when the global state matches the expected value.
    if (CombatPathingGoalPolicyFlankDistant_GetClassType() != expected)
        return 0;
    if (!this)
        return 0;
    return (long long)((Struct_140889b60_this*)this)->goalPolicy;
}

// sub_140895690  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_140895690: if sub_140861130() == a2 return a1 ? a1+0x208 : 0; else 0
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
__int64 CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFlankDistant(int expected /* src: GUESS (medium) */) {
    SKD_FN(140895690);
    return (CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expected) ? (this ? (__int64)this + 0x208 : 0) : 0;
}

// sub_140895e20  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@)
// sub_140895e20: squared-distance cull test with dot-product sign check on two float vectors (returns bool)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int CombatNavmeshSearchT::IsGoalNode_CombatPathingGoalPolicyFlankDistant(float* target /* src: GUESS (low) */) {
    SKD_FN(140895e20);
    CombatNavmeshSearchT* self /* src: GUESS (low) */ = this;
    int result = 0;
    float dx = target[6] - self->unk1F4;  // src: GUESS (medium) (offset delta to target)
    float dy = target[7] - ((float*)self)[0x7E];  // src: GUESS (medium) (offset delta to target)
    float dz = target[8] - self->unk1FC;  // src: GUESS (medium) (offset delta to target)
    if ((float)((float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz)) > (float)(((float*)self)[0x80] * ((float*)self)[0x80])) {
        // Outside the radius: report whether the offset points against the stored direction.
        return (unsigned int)(bool)!((float)((float)((float)((float)(((float*)self)[0x7A] - self->unk1F4) * dx) + (float)((float)(self->targetY - ((float*)self)[0x7E]) * dy)) + (float)((float)(((float*)self)[0x7C] - self->unk1FC) * dz)) >= 0.0f);
    }
    return (unsigned int)(bool)(result != 0);
}

// sub_140895ee0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.74)
// sub_140895ee0: scalar deleting dtor wrapper (teardown; if (flags&1) free(this, 0x218); return this)
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFlankDistant(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140895ee0);
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the 0x218-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x218);
    return this;  // src: GUESS (low)
}

// sub_140895f20  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_140895f20: compute packed key + distance from a2 to a1, call sub_1404e9880, cache result at a1+0x128.
float* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyFlank(CombatNavSearchSource* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    CombatNavSearchSource* pos = arStartNode;
    SKD_FN(140895f20);
    Struct_140895f20_rc* rc = (Struct_140895f20_rc*)((Struct_140895f20_unk270*)(((Struct_140895f20_this*)this)->unk270))->unk120;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (medium)
    if (rc)
        flags = rc->flags & 0xf;
    else
        flags = ((Struct_140895f20_unk238*)(((Struct_140895f20_this*)this)->unk238))->searchFlags;
    float dz = pos->pos.z - ((Struct_140895f20_this*)this)->goalZ;  // src: GUESS (medium)
    unsigned int key = ((((unsigned int)(int)pos->pos.y & 0x3fffu) |
                         ((unsigned int)(int)pos->pos.x << 14))
                        << 4) |
                       flags;  // src: GUESS (medium)
    float dy = pos->pos.y - this->unk1FC;  // src: GUESS (medium)
    float dx = pos->pos.x - ((Struct_140895f20_this*)this)->goalX;  // src: GUESS (medium)
    float sum = (float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz);  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));  // src: GUESS (medium)
    float* searchNode = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, pos, afCost, dist);  // src: GUESS (low)
    // cache only the first queued result
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = searchNode;
    return searchNode;  // src: GUESS (low)
}

// sub_140895fe0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@M@Z, matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_140895fe0: scaled-distance keyed insert via sub_1404e9880 (UpdateOrAddNode), fills result record from a3.
long long CombatNavmeshSearchT::AddNode(char* pos /* src: GUESS (low) */, Struct_140895fe0* rec /* src: GUESS (medium) */, float* base /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140895fe0);
    float dist = CombatPathingSearchPolicyFlank_CalculateCost((CombatNavmeshSearchParams*)((Struct_140895fe0_this*)this)->searchPolicy, (char*)(base + 2), (Struct_1404e9880*)pos);  // src: GUESS (low)
    Struct_140895fe0_cell* cell = ((Struct_140895fe0_this*)this)->flankData;  // src: GUESS (medium)
    Struct_140895f20_rc* link = cell->linkedState;  // src: GUESS (medium)
    unsigned int flags;  // src: GUESS (low)
    if (link)
        flags = link->flags & 0xF;
    else
        flags = *(unsigned int*)(((Struct_140895fe0_this*)this)->unk238 + 0x58);
    float prio = (dist * scale) + *base;  // src: GUESS (low)
    float dz = ((Struct_140895fe0_pos*)pos)->locationZ - ((Struct_140895fe0_this*)this)->goalZ;  // src: GUESS (low)
    int hi = ((Struct_140895fe0_pos*)pos)->locationX;  // src: GUESS (low)
    int lo = (int)((Struct_140895fe0_pos*)pos)->locationY & 0x3FFF;  // src: GUESS (low)
    unsigned int key = ((unsigned int)((hi << 0xE) | lo) << 4) | flags;  // src: GUESS (low)
    float dx = ((Struct_140895fe0_pos*)pos)->locationX - ((Struct_140895fe0_this*)this)->goalX;  // src: GUESS (low)
    float dy = ((Struct_140895fe0_pos*)pos)->locationY - this->unk1FC;  // src: GUESS (low)
    float s = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (low)
    float sq = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));  // src: GUESS (low)
    // insert or update the node keyed by the packed grid position
    CombatNavmeshSearchNode* node = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)pos, prio, sq);  // src: GUESS (medium) [retyped node -> CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    if (node) {
        // fill the result record from rec
        node->parent = base;
        node->cost = rec->unk00;
        node->flags = rec->unk08;
        node->heapIndex = rec->unk10;
    }
    return (long long)node;
}

// sub_1408960f0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// Per-frame state update: resolves a target/collision check on self and sets self->state (+0x1e0) to 0/1 or 2.
unsigned int CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFlank() {
    SKD_FN(1408960f0);
    unsigned char result;  // src: GUESS (medium)
    CombatPathingRequestGeneric* target;  // src: GUESS (medium) [retyped target -> CombatPathingRequestGeneric: GUESS (confidence: medium), read off the code]
    CombatNavmeshSearchCandidate* link;  // src: GUESS (low)
    float* targetPos;  // src: GUESS (medium)
    float* owner;  // src: GUESS (medium)
    float posX;  // src: GUESS (low)
    float radius;  // src: GUESS (low)
    float pos[3];  // src: GUESS (medium)
    unsigned long long stateOffset;  // src: GUESS (low)
    Struct_1408960f0_entry* entry;  // src: GUESS (medium)
    if ((int)this->state == 2) goto L22;
    result = 0;
    this->RebuildPathSegments();
    target = (CombatPathingRequestGeneric*)*(char**)&this->request;
    if (!target->StartSearch((CombatNavmeshSearch*)this)) goto L21;
    result = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)&this->nodeArray, (Struct_1404f01e0*)&this->linkArray, *(unsigned char*)((char*)this->request + 0xba) & 1);
    if (!result) {
        link = (CombatNavmeshSearchCandidate*)this->alternateGoalNode;
        if (!link) goto L21;
        CombatNavmeshSearchT_FlattenHitList((long long)this, (long long)link, (long long)(&this->nodeArray), (long long)(&this->linkArray));
        result = 1;
    }
    if (this->nodeArraySize == 0) goto L21;
    pos[0] = 0.0f;
    pos[1] = 0.0f;
    pos[2] = 0.0f;
    if (((Struct_1408960f0_this*)this)->unk208 != 0) {
        targetPos = (float*)((Struct_1408960f0_this*)this)->targetSource;
        posX = targetPos[0xD];
        if (posX != NiPoint3_ZERO || g_HighProcessData_ctor_float != targetPos[0xE] || g_HighProcessData_ctor_float_2 != targetPos[0xF]) {
            pos[0] = targetPos[0xD];
            pos[1] = targetPos[0xE];
            pos[2] = targetPos[0xF];
            goto L14;
        }
    }
    if (!CombatPathingGoalPolicyFindTargetLocation_GetGoalLocation((char*)((Struct_1408960f0_this*)this)->goalPolicy, pos)) goto L21;
    posX = pos[0];
L14:
    if (this->nodeArraySize == 1) {
        BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
        posX = pos[0];
    }
    owner = (float*)this->request;
    radius = owner[0x2B];
    if (radius == kFloat_Max || radius <= 0.0f) goto STORE;
    {
        float dy = owner[0x29] - pos[1];  // src: GUESS (medium)
        float dx = owner[0x28] - posX;  // src: GUESS (medium)
        float dz = owner[0x2A] - pos[2];  // src: GUESS (medium)
        float distSq = dy * dy + dx * dx;  // src: GUESS (medium)
        distSq = distSq + dz * dz;
        if (distSq <= radius * radius) goto STORE;
    }
    result = 0;
    goto L21;
STORE: {
    unsigned slot = this->nodeArraySize - 1;  // src: GUESS (medium)
    stateOffset = (unsigned long long)slot << 5;
    entry = (Struct_1408960f0_entry*)((char*)this->nodeArrayData + stateOffset);
    entry->posX = posX;
    entry->posY = pos[1];
    entry->posZ = pos[2];
}
L21:
    // result nonzero -> state 1, otherwise state 2
    this->state = 2 - (result != 0);
L22:
    target = (CombatPathingRequestGeneric*)*(char**)&this->request;
    if (target->FinishSearch((CombatNavmeshSearch*)this))
        return (unsigned int)(bool)((int)this->state != 2);
    this->state = 2;
    return (unsigned int)(bool)(false);
}

// sub_140896340  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
__int64 CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFlank(int expected /* src: GUESS (medium) */) {
    SKD_FN(140896340);
    s64 fieldAddr;  // src: GUESS (medium)
    if ((unsigned int)CombatPathingGoalPolicyFlank_GetClassType() != (unsigned int)expected)
        return 0;
    // the address is formed before the null check; only the check below guards it
    fieldAddr = (unsigned long long)&this->goalPolicy;
    if (!this)
        return 0;
    return fieldAddr;  // src: GUESS (low)
}

// sub_140896390  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::GetSearchPolicy  // src: LE_MAP (?GetSearchPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAVCombatPathingSearchPolicy@@I@Z, matched by vtable slot 0x7 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_140896390: returns this+0x220 if sub_14089d9c0() == a2 and this != null, else 0
// Known callee name (comment only): sub_14089d9c0 = GetCombatPathingSearchPolicyFlank
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
void* CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFlank(int flankPolicy /* src: GUESS (low) */) {
    SKD_FN(140896390);
    return (CombatPathingSearchPolicyFlank_GetClassType() == flankPolicy) ? (this ? ((Struct_140896390_this*)this)->searchPolicy : nullptr) : nullptr;  // src: GUESS (low) subobject at +0x220
}

// sub_1408963e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriLocat..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408963e0: navmesh pathfinding triangle neighbor expansion and A* open-set node insertion
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyFlank(char* curNode /* src: GUESS (low) */, unsigned int* openSet /* src: GUESS (low) */) {
    SKD_FN(1408963e0);
    Struct_1408963e0_curInfo* curInfo = (Struct_1408963e0_curInfo*)&((Struct_1408963e0*)curNode)->location;  // src: GUESS (medium) (node embedded at +8)
    ScrapArrayGuard_1408963e0 neighbors;

    if (!CombatPathingSearchPolicyFlank_GetNodeConnections((char*)((Struct_1408963e0_this*)this)->searchPolicy, curNode, (char*)&neighbors.arr)) {
        Struct_140889c80_prevNode* prevNode = ((Struct_140889c80_curNode*)curNode)->parent;
        uint32_t prevTri;
        void* prevNavmesh;
        if (prevNode) {
            prevTri = prevNode->triangle;
            prevNavmesh = prevNode->navmesh;
        } else {
            prevNavmesh = nullptr;
            prevTri = 0xFFFF;
        }

        float oneThird = kFloat_0p333333;
        for (uint32_t i = 0; i < 3; ++i) {
            EdgeRef edgeSrc;
            edgeSrc.navmesh = curInfo->navmesh;
            edgeSrc.tri = curInfo->tri;
            edgeSrc.edge = i;

            EdgeRef edgeDst;
            if (BSNavmesh_GetMatchingEdge_e0100((char*)&edgeSrc, (char*)&edgeDst)) {
                CombatNavmeshSearchT* adjNavmesh = (CombatNavmeshSearchT*)edgeDst.navmesh;  // src: GUESS (medium)
                uint16_t adjTri = edgeDst.tri;  // src: GUESS (medium)
                if (prevNavmesh != adjNavmesh || (uint16_t)prevTri != adjTri) {
                    uint16_t* triData = (uint16_t*)&((Struct_CombatNavmeshSearchT_unk28_el_2*)adjNavmesh->triangles)[(size_t)adjTri];  // src: GUESS (medium)
                    float* verts = (float*)adjNavmesh->unk10;  // src: GUESS (medium)
                    size_t vtxOffset0 = 3 * (size_t)triData[0];  // src: GUESS (medium)
                    size_t vtxOffset1 = 3 * (size_t)triData[1];  // src: GUESS (medium)
                    size_t vtxOffset2 = 3 * (size_t)triData[2];  // src: GUESS (medium)

                    float cx = (verts[vtxOffset0] + verts[vtxOffset1] + verts[vtxOffset2]) * oneThird;  // src: GUESS (medium)
                    float cy = (verts[vtxOffset1 + 1] + verts[vtxOffset0 + 1] + verts[vtxOffset2 + 1]) * oneThird;  // src: GUESS (medium)
                    float cz = (verts[vtxOffset1 + 2] + verts[vtxOffset0 + 2] + verts[vtxOffset2 + 2]) * oneThird;  // src: GUESS (medium)

                    float* pathData = (float*)this->request;  // src: GUESS (medium)
                    float maxRadius = pathData[0x42];  // src: GUESS (medium)
                    if (maxRadius < kFloat_Max) {
                        float dx = cx - pathData[4];
                        float dy = cy - pathData[5];
                        float dz = cz - pathData[6];
                        if (dx * dx + dy * dy + dz * dz > maxRadius * maxRadius)
                            continue;
                    }

                    CombatNavmeshSearchFilter* blacklist = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;  // src: GUESS (medium)
                    if (blacklist) {
                        uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                        uint32_t count = blacklist->count;  // src: GUESS (medium)
                        uint32_t idx = 0;  // src: GUESS (medium)
                        if (count) {
                            uint32_t searchEdge = edgeSrc.edge;  // src: GUESS (medium)
                            uint16_t searchTri = edgeSrc.tri;  // src: GUESS (medium)
                            Opaque_1408963e0_searchNav* searchNav = (Opaque_1408963e0_searchNav*)edgeSrc.navmesh;  // src: GUESS (medium)
                            do {
                                if (foundIdx != 0xFFFFFFFF)
                                    goto next_edge;
                                EdgeRef* arr = (EdgeRef*)blacklist->data;  // src: GUESS (medium)
                                bool match = (arr[idx].navmesh == searchNav &&
                                              arr[idx].tri == searchTri &&
                                              arr[idx].edge == searchEdge);
                                foundIdx = idx;
                                if (!match)
                                    foundIdx = 0xFFFFFFFF;
                                ++idx;
                            } while (idx < count);
                            if (foundIdx != 0xFFFFFFFF)
                                continue;
                        }
                    }

                    if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)((Struct_1408963e0_this*)this)->searchPolicy, (char*)&edgeSrc, (char*)&edgeDst)) {
                        V3_1411df7f0_1408963e0 seg[2];  // src: GUESS (medium) (segment endpoints)
                        seg[0].x = 0.0f;
                        seg[0].y = 0.0f;
                        seg[0].z = 0.0f;
                        seg[1].x = 0.0f;
                        seg[1].y = 0.0f;
                        seg[1].z = 0.0f;
                        ((BSNavmesh*)edgeDst.navmesh)->GetEdgeVertices(edgeDst.tri, edgeDst.edge, &seg[0], &seg[1]);

                        float vx = seg[1].x - seg[0].x;  // src: GUESS (medium)
                        float vy = seg[1].y - seg[0].y;  // src: GUESS (medium)
                        float vz = seg[1].z - seg[0].z;  // src: GUESS (medium)

                        float lenSq = vx * vx + vy * vy + vz * vz;  // src: GUESS (medium)
                        float minLen = kFloat_0p0001;
                        lenSq = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(minLen)));

                        float px = curInfo->positionX - seg[0].x;  // src: GUESS (medium)
                        float py = curInfo->positionY - seg[0].y;  // src: GUESS (medium)
                        float pz = curInfo->positionZ - seg[0].z;  // src: GUESS (medium)

                        float t = (px * vx + vy * py + vz * pz) / lenSq;  // src: GUESS (medium) (projection parameter)
                        t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
                        t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(kFloat_1_copy10)));

                        float projX = seg[0].x + t * vx;  // src: GUESS (medium)
                        float projY = seg[0].y + t * vy;  // src: GUESS (medium)
                        float projZ = seg[0].z + t * vz;  // src: GUESS (medium)

                        float lerpFactor = fCombatPathingLocationCenterOffsetMult;  // src: GUESS (medium)
                        cx = (cx - projX) * lerpFactor + projX;
                        cy = (cy - projY) * lerpFactor + projY;
                        cz = (cz - projZ) * lerpFactor + projZ;

                        float* pathData2 = (float*)this->request;  // src: GUESS (medium)
                        float boundRadius = pathData2[0x2B];  // src: GUESS (medium)
                        if (boundRadius != kFloat_Max && boundRadius > 0.0f) {
                            float bdx = pathData2[0x28] - cx;  // src: GUESS (medium)
                            float bdy = pathData2[0x29] - cy;  // src: GUESS (medium)
                            float bdz = pathData2[0x2A] - cz;  // src: GUESS (medium)
                            if (bdx * bdx + bdy * bdy + bdz * bdz > boundRadius * boundRadius)
                                continue;
                        }

                        EdgeRef srcCopy;  // src: GUESS (medium)
                        srcCopy.navmesh = edgeSrc.navmesh;
                        srcCopy.tri = edgeSrc.tri;
                        srcCopy.edge = edgeSrc.edge;

                        PortalInfo portal;  // src: GUESS (medium)
                        portal.navmesh = adjNavmesh;
                        portal.tri = adjTri;
                        portal.x = cx;
                        portal.y = cy;
                        portal.z = cz;

                        CombatNavmeshSearchT_AddNode_5efd0((char*)&neighbors.arr, (char*)&portal, (char*)&srcCopy);
                    }
                }
            }
        next_edge:;
        }
    }

    for (uint32_t idx = 0; idx < neighbors.arr.size; ++idx) {  // src: GUESS (medium)
        NeighborItem* item = &neighbors.arr.data[idx];  // src: GUESS (medium)
        float cost = CombatPathingSearchPolicyFlank_CalculateCost((CombatNavmeshSearchParams*)((Struct_1408963e0_this*)this)->searchPolicy, (char*)curInfo, (Struct_1404e9880*)item);  // src: GUESS (medium)
        if (cost >= kFloat_Max)
            continue;

        float totalCost = cost + *(float*)curNode;  // src: GUESS (medium)
        Struct_140895fe0_cell* cellRecord = ((Struct_1408963e0_this*)this)->cellRecord;  // src: GUESS (low)
        Struct_1408963e0_p120* cellExtra = (Struct_1408963e0_p120*)cellRecord->linkedState;  // src: GUESS (low)
        uint32_t lowBits;  // src: GUESS (low)
        if (cellExtra) {
            lowBits = cellExtra->flags & 0xF;
        } else {
            Struct_1408963e0_p238* costContext = ((Struct_1408963e0_this*)this)->searchRequest;  // src: GUESS (low)
            lowBits = costContext->lowBits;
        }

        uint32_t ix = (uint32_t)(int)item->x;  // src: GUESS (medium)
        uint32_t iy = (uint32_t)(int)item->y & 0x3FFF;  // src: GUESS (medium)
        uint32_t key32 = (((ix << 14) | iy) << 4) | lowBits;  // src: GUESS (medium) (packed node key)
        uint64_t key = key32;  // src: GUESS (medium)
        long long keyLocal = key;  // src: GUESS (medium)

        unsigned hashOut;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&hashOut, key32);

        Struct_140889c80_node* node = nullptr;  // src: GUESS (medium)
        int state = 0;  // src: GUESS (medium) (0 = new, 1 = improved, 2 = skip)

        char* table = (char*)(*(void**)&this->nodeMapEntries);  // src: GUESS (medium) (hash table)
        if (table) {
            uint32_t mask = this->nodeMapCapacity - 1;  // src: GUESS (medium)
            Struct_14088fc00_entry* entry = &((Struct_14088fc00_entry*)table)[(size_t)(hashOut & mask)];  // src: GUESS (medium)
            if (entry->next != 0) {
                while (true) {
                    if (entry->key == key) {
                        node = entry->node;
                        if (node->totalCost > totalCost) {
                            char** prevPtr = (char**)node->link;  // src: GUESS (medium)
                            if (prevPtr)
                                *prevPtr = (char*)node->nextLink;
                            NavSearchNodePage* nextNode = (NavSearchNodePage*)node->nextLink;  // src: GUESS (medium)
                            if (nextNode)
                                *(char**)&nextNode->prevLink = (char*)node->link;
                            node->link = nullptr;
                            node->nextLink = nullptr;
                            node->totalCost = totalCost;
                            state = 1;
                        } else {
                            state = 2;
                        }
                        goto handle_state;
                    }
                    entry = entry->next;
                    if ((uint64_t*)entry == (uint64_t*)(*(void**)&this->nodeMapSentinel))
                        break;
                }
            }
        }

        {
            node = (Struct_140889c80_node*)PagePool_Allocate((char*)&this->nodeHeap);
            *(uint32_t*)&node->hVal = 0;
            *(uint64_t*)&node->positionX = 0;
            *(uint32_t*)&node->positionZ = 0;
            node->parent = 0;
            node->link = 0;
            node->nextLink = 0;
            NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;  // src: GUESS (medium)
            node->key = key;
            node->totalCost = totalCost;
            int dummyOut;  // src: GUESS (low)
            ((void (*)(char*, long long*, long long*, int*))BSTScatterTable_InsertOrAssign_e8cf0)((char*)((Struct_1408963e0_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &dummyOut);
            state = 0;
        }

    handle_state:
        uint32_t allocIdx;  // src: GUESS (medium)
        if (state != 0) {
            if (state != 1)
                continue;
            node->fromNavmesh = item->srcNavmesh;
            node->fromTriangle = item->srcTri;
            node->edge = item->edge;
            node->positionX = item->x;
            node->positionY = item->y;
            node->positionZ = item->z;
            {
                FunctorGuard fg(openSet);
                uint32_t cap = *openSet & 0x7FFFFFFF;  // src: GUESS (medium)
                allocIdx = BSTArrayBase_AddUninitialized(openSet + 8, (IAllocatorFunctor*)&fg.f, cap, 8);
            }
        } else {
            node->navmesh = item->navmesh;
            node->tri = item->tri;
            float nx = item->x;  // src: GUESS (medium)
            node->positionX = nx;
            float ny = item->y;  // src: GUESS (medium)
            node->positionY = ny;
            float nz = item->z;  // src: GUESS (medium)
            node->positionZ = nz;

            float gx = nx - ((Struct_1408963e0_this*)this)->goalX;  // src: GUESS (medium)
            float gy = ny - this->unk1FC;  // src: GUESS (medium)
            float gz = nz - ((Struct_1408963e0_this*)this)->goalZ;  // src: GUESS (medium)
            float distSq = gx * gx + gy * gy + gz * gz;  // src: GUESS (medium)
            node->hVal = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

            node->fromNavmesh = item->srcNavmesh;
            node->fromTriangle = item->srcTri;
            node->edge = item->edge;
            {
                FunctorGuard fg(openSet);
                uint32_t cap = *openSet & 0x7FFFFFFF;  // src: GUESS (medium)
                allocIdx = BSTArrayBase_AddUninitialized(openSet + 8, (IAllocatorFunctor*)&fg.f, cap, 8);
            }
        }

        if (allocIdx != 0xFFFFFFFF) {
            char** dataPtr = (char**)&((Struct_140889c80_openList*)openSet)->entries;  // src: GUESS (medium)
            if (*(int32_t*)openSet >= 0)
                dataPtr = (char**)((Struct_140889c80_openList*)openSet)->entries;
            dataPtr[allocIdx] = (char*)node;
        }
    }

    return 1;
}

// sub_140896bd0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_140896bd0: checks the cached object at +0x208 (type==3) or calls sub_14085d150; on success stores masked field into +0x58 of the +0x1e8 sub-object's +0x30 target.
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_896bd0.cpp)
bool CombatNavmeshSearchT::IsGoalNode(Opaque_140896bd0_request* request /* src: GUESS (low) */) {
    SKD_FN(140896bd0);
    Struct_140896bd0* subObj = (Struct_140896bd0*)((Struct_140896bd0_this*)this)->goalPolicy;  // src: GUESS (medium) (+0x1e8 sub-object)
    Struct_140896bd0_cached* cached = (Struct_140896bd0_cached*)subObj->unk20;  // src: GUESS (medium) (cached object, type field at +0x68)
    unsigned int goal;  // src: GUESS (high)
    if (cached)
        goal = cached->kind == 3 ? 1 : 0;
    else
        goal = CombatPathingGoalPolicyFindTargetLocation_IsGoal(subObj, &((Struct_140896bd0_request*)request)->triangleIndex) ? 1 : 0;
    if (goal == 1)
        ((Struct_140896bd0_unk30*)subObj->unk30)->searchFlags = ((Struct_140896bd0_unk120*)(((Struct_140896bd0_unk28*)subObj->unk28)->unk120))->flags & 0xF;
    return goal == 1;
}

// sub_140896c40  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFlank(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140896c40);
    CombatPathingSearchPolicyFlank_dtor(((Struct_140896c40_this*)this)->searchPolicy);
    // +0x218 holds a refcounted object; drop one ref and release it when the count hits zero.
    NiRefObject* refCountA = (NiRefObject*)((Struct_140896c40_this*)this)->policyObject;  // src: GUESS (medium)
    if (refCountA && _InterlockedExchangeAdd((volatile long*)&refCountA->_refCount, -1) == 1)
        refCountA->DeleteThis();
    // +0x208 holds a second refcounted object, released the same way.
    NiRefObject* refCountB = (NiRefObject*)((Struct_140896c40_this*)this)->goalObject;  // src: GUESS (medium)
    if (refCountB && _InterlockedExchangeAdd((volatile long*)&refCountB->_refCount, -1) == 1)
        refCountB->DeleteThis();
    // Base-class teardown (CombatNavmeshSearchT::~CombatNavmeshSearchT).
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    // Bit0 of flags requests freeing the 0x278-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x278u);
    return this;  // src: GUESS (low)
}

// sub_14089c2f0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::CombatNavmeshSearchT<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>.
void* CombatNavmeshSearchT::Construct_CombatPathingGoalPolicyFlank(void* query /* src: GUESS (low) */, long long* queryCtx /* src: GUESS (low) */) {
    SKD_FN(14089c2f0);
    __assume(this != nullptr);
    return new ((void*)this) FlankSearchObj(query, queryCtx);
}

// sub_14089c3c0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatNavmeshSearch<FlankDistant,Standard> ctor body: base init, zero members, vtable, copy goal fields.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_14089c3c0(void* owner /* src: GUESS (low) */, long long* initData /* src: GUESS (low) */) {
    SKD_FN(14089c3c0);
    ((CombatNavmeshSearch*)this)->Construct(owner, initData);  // src: GUESS (low)
    ((Struct_14089c3c0_this*)this)->goalPolicy = 0;
    ((Struct_14089c3c0_this*)this)->targetZ = 0;
    ((Struct_14089c3c0_this*)this)->unk1F8 = 0;
    ((Struct_14089c3c0_this*)this)->searchPolicy = 0;
    ((Struct_14089c3c0_this*)this)->unk210 = 0;
    ((Struct_14089c3c0_this*)this)->unk213 = 0;
    // Install this class's vtable over the base one.
    (*(void**)this) = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFlankDistant_CombatPat_vftable;
    // Field at +0x168 is a helper object; its vtable slot 0x38 decides whether the default state is used.
    char* helper = (char*)this->request;  // src: GUESS (low)
    unsigned char accepted = (*(unsigned char (**)(void*, void*))(*(char**)helper + 0x38))(helper, this);  // src: GUESS (low)
    if (!accepted)
        this->state = 2;
    // Copy goal fields from the source block at +0x168.
    Struct_14089c3c0_goalSrc* goalSrc = (Struct_14089c3c0_goalSrc*)*(char**)&this->request;  // src: GUESS (low)
    *(int*)&((Struct_14089c3c0_this*)this)->goalPolicy = goalSrc->goalPolicy;
    *(int*)&this->targetY = goalSrc->targetY;
    *(int*)&((Struct_14089c3c0_this*)this)->targetZ = goalSrc->targetZ;
    Struct_14089c3c0_extraSrc* extraSrc = (Struct_14089c3c0_extraSrc*)*(char**)&this->request;  // src: GUESS (low)
    *(int*)&this->unk1F4 = extraSrc->unk58;
    *(int*)&((Struct_14089c3c0_this*)this)->unk1F8 = extraSrc->unk5C;
    *(int*)&this->unk1FC = extraSrc->unk60;
    *(unsigned char*)(*(char**)((char*)this->builder + 0x10) + 0xa9) = 1;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_14089c3c0_this*)this)->searchPolicy, this);
    return this;
}

// sub_1408a2640  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
void* CombatNavmeshSearchT::AddStartNode(char* arStartNode__p /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    CombatNavSearchSource* arStartNode = (CombatNavSearchSource*)arStartNode__p;
    SKD_FN(1408a2640);
    BSNavmesh* obj = arStartNode->owner;  // src: GUESS (medium); first field of src holds an object pointer
    unsigned int hi = obj->QNavmeshID();  // src: GUESS (medium); vtable slot 1, no header yet
    unsigned int key = (hi << 0x10) | arStartNode->navNodeIndex;  // src: GUESS (medium); packs hi word with short at +8 [retyped member CombatNavSearchSource: GUESS (confidence: medium), read off the code]
    float extra = CombatPathingGoalPolicyRetreat_GetHeuristic(&((Struct_140888b90_this*)this)->goalPolicy, (char*)arStartNode);  // src: GUESS (medium); helper result
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, arStartNode, afCost, extra);  // src: GUESS (medium)
    if (!this->startAStarNode)  // cache the first result in the owner
        *(void**)&this->startAStarNode = result;
    return result;
}

// sub_1408a26c0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@M@Z, matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a26c0: computes a priority from a1/a2/a4 and allocates-or-finds a record via sub_1404e9880, then fills its fields from a3.
float* CombatNavmeshSearchT::AddNode(unsigned short* srcRecord /* src: GUESS (medium) */, Struct_1408a26c0* data /* src: GUESS (low) */, float* anchor /* src: GUESS (low) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(1408a26c0);
    float score = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408a26c0_this*)this)->searchPolicy), (char*)(anchor + 2), (Struct_1404e9880*)srcRecord);  // src: GUESS (low)
    float scaled = score * weight;  // src: GUESS (low)
    float base = *anchor;  // src: GUESS (low)
    void* obj = *(void**)srcRecord;  // src: GUESS (low)
    unsigned int key = ((unsigned int)(*(unsigned int (**)(void*))(*(char**)obj + 8))(obj) << 0x10) | srcRecord[4];  // src: GUESS (low)
    float extra = CombatPathingGoalPolicyRetreat_GetHeuristic(&((Struct_1408a26c0_this*)this)->goalPolicy, (char*)srcRecord);  // src: GUESS (low)
    CombatNavmeshSearchNode* record = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)srcRecord, base + scaled, extra);  // src: GUESS (medium) [retyped record -> CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    // Only fill the record when the node lookup/insert succeeded.
    if (record) {
        record->parent = anchor;
        record->cost = data->unk00;
        record->flags = data->unk08;
        record->heapIndex = data->unk10;
    }
    return (float*)record;  // src: GUESS (low)
}

// sub_1408a27a0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a27a0: state update at this+0x1e0 via vtable calls on this+0x168; returns whether state != 2.
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_88c2d0.cpp)
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFlee() {
    SKD_FN(1408a27a0);
    return CombatNavmeshSearch_Advance(this);
}

// sub_1408a2890  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a2890: returns (a1+0x1E8) if sub_1408a7dd0() == a2 and a1 != 0, else 0
void* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFlee(int expected /* src: GUESS (low) */) {
    SKD_FN(1408a2890);
    // Returns the sub-object at +0x1E8 only when the global state matches `expected`.
    if ((int)CombatPathingGoalPolicyFlee_GetClassType() != expected)
        return 0;
    return this ? (char*)((Struct_140889b60_this*)this)->goalPolicy : 0;
}

// sub_1408a28e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408a28e0: returns (a1 ? a1+0x200 : 0) if sub_140861130() == a2, else 0
__int64 CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFlee(int expected /* src: GUESS (low) */) {
    SKD_FN(1408a28e0);
    // Return the sub-object at +0x200 only when the global check matches the expected value.
    if (CombatNavmeshSearch_GetSearchPolicy() != (unsigned)expected)
        return 0;
    return this ? (__int64)this + 0x200 : 0;
}

// sub_1408a2930  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriLoc..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408a2930: CombatNavmeshSearchT node expansion, the twin of sub_1408a35b0: edge filter / cost object at
// a1+0x200 (0x1F0 there) and the new node's heuristic from sub_1408ee680(a1+0x1E8 sphere, node+8).
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyFlee(char* curNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (medium) */) {
    SKD_FN(1408a2930);
    ScopedScrapArray neighbors;

    Struct_140889c80_prevNode* prevNode = ((Struct_140889c80_curNode*)curNode)->parent;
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
    Opaque_1408a2930_savedPrevMesh* savedPrevMesh = (Opaque_1408a2930_savedPrevMesh*)prevMesh;

    uint32_t fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;
    uint32_t oneThirdBits = 0x3EAAAA9F;  // 0.33333299f
    float oneThird = *(float*)&oneThirdBits;
    uint32_t epsBits = 0x38D1B717;  // 0.000099999997f
    float eps = *(float*)&epsBits;

    Struct_1408a2930_curInfo* curInfo = (Struct_1408a2930_curInfo*)(curNode + 8);

    for (uint32_t i = 0; i < 3; ++i) {
        TriEdgeRef edgeRef;
        edgeRef.mesh = curInfo->mesh;
        edgeRef.tri = curInfo->tri;
        edgeRef.edge = i;

        TriEdgeRef adjRef;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edgeRef, (char*)&adjRef)) {
            CombatNavmeshSearchT* adjMesh = (CombatNavmeshSearchT*)adjRef.mesh;
            uint16_t adjTri = adjRef.tri;
            if (prevMesh != adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triData = (uint16_t*)((char*)adjMesh->triangles + ((size_t)adjTri << 4));
                float* verts = (float*)adjMesh->unk10;
                size_t vtxOffset0 = 3 * (size_t)triData[0];  // src: GUESS (confidence: high)
                size_t vtxOffset1 = 3 * (size_t)triData[1];  // src: GUESS (confidence: high)
                size_t vtxOffset2 = 3 * (size_t)triData[2];  // src: GUESS (confidence: high)

                float cx = (verts[vtxOffset0] + verts[vtxOffset1] + verts[vtxOffset2]) * oneThird;
                float cy = (verts[vtxOffset1 + 1] + verts[vtxOffset0 + 1] + verts[vtxOffset2 + 1]) * oneThird;
                float cz = (verts[vtxOffset1 + 2] + verts[vtxOffset0 + 2] + verts[vtxOffset2 + 2]) * oneThird;

                float* bounds = (float*)this->request;
                float maxR = bounds[0x42];
                float centerOffsetX = cx - bounds[4];
                float centerOffsetY = cy - bounds[5];
                float centerOffsetZ = cz - bounds[6];
                if (maxR >= fltMax || (centerOffsetX * centerOffsetX + centerOffsetY * centerOffsetY + centerOffsetZ * centerOffsetZ) <= (maxR * maxR)) {
                    CombatNavmeshSearchFilter* blockedArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool isBlocked = false;
                    if (blockedArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t count = blockedArr->count;
                        if (count) {
                            TriEdgeRef* items = (TriEdgeRef*)blockedArr->data;
                            uint32_t idx = 0;
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    isBlocked = true;
                                    break;
                                }
                                bool match = (items[idx].mesh == edgeRef.mesh &&
                                              items[idx].tri == edgeRef.tri &&
                                              items[idx].edge == edgeRef.edge);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < count);
                            if (foundIdx != 0xFFFFFFFF) {
                                isBlocked = true;
                            }
                        }
                    }

                    if (!isBlocked) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_1408a2930_this*)this)->searchPolicy, (char*)&edgeRef, (char*)&adjRef)) {
                            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};
                            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};
                            ((BSNavmesh*)adjRef.mesh)->GetEdgeVertices(adjRef.tri, adjRef.edge, &edgeStart, &edgeEnd);

                            float ex = edgeEnd.x - edgeStart.x;
                            float ey = edgeEnd.y - edgeStart.y;
                            float ez = edgeEnd.z - edgeStart.z;

                            float lenSq = ex * ex + ey * ey + ez * ez;
                            float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(eps)));

                            float vx = curInfo->positionX - edgeStart.x;
                            float vy = curInfo->positionY - edgeStart.y;
                            float vz = curInfo->positionZ - edgeStart.z;

                            float t = (vx * ex + ey * vy + ez * vz) / denom;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(1.0f)));

                            float px = edgeStart.x + t * ex;
                            float py = edgeStart.y + t * ey;
                            float pz = edgeStart.z + t * ez;

                            float pull = fCombatPathingLocationCenterOffsetMult;
                            float nx = (cx - px) * pull + px;
                            float ny = (cy - py) * pull + py;
                            float nz = (cz - pz) * pull + pz;

                            float* bounds2 = (float*)this->request;
                            float limitRadius = bounds2[0x2B];
                            float bx = bounds2[0x28] - nx;
                            float by = bounds2[0x29] - ny;
                            float bz = bounds2[0x2A] - nz;

                            if (limitRadius == fltMax || limitRadius <= 0.0f || (bx * bx + by * by + bz * bz) <= (limitRadius * limitRadius)) {
                                TriEdgeRef srcCopy;
                                srcCopy.mesh = edgeRef.mesh;
                                srcCopy.tri = edgeRef.tri;
                                srcCopy.edge = edgeRef.edge;

                                TriPortalNode nodeCopy;
                                nodeCopy.mesh = adjMesh;
                                nodeCopy.tri = adjTri;
                                nodeCopy.x = nx;
                                nodeCopy.y = ny;
                                nodeCopy.z = nz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&neighbors.arr, (char*)&nodeCopy, (char*)&srcCopy);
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
    if (neighbors.arr.size > 0) {
        do {
            NeighborEntry* entry = (NeighborEntry*)(neighbors.arr.data + (size_t)idx * 0x38);
            float stepCost = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408a2930_this*)this)->searchPolicy), curNode + 8, (Struct_1404e9880*)entry);
            if (stepCost < fltMax) {
                float totalCost = stepCost + *(float*)curNode;
                uint32_t meshId = ((BSNavmesh*)entry->mesh)->QNavmeshID();
                uint64_t key = (meshId << 16) | entry->tri;
                long long keyLocal = key;

                uint32_t hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, (uint32_t)key);

                char* table = (char*)(*(void**)&this->nodeMapEntries);
                Struct_140889c80_node* node = nullptr;
                int state = 0;
                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_140889c80_slot* slot = (Struct_140889c80_slot*)(table + (size_t)(hashVal & mask) * 0x18);
                    if (slot->next != nullptr) {
                        char* endSentinel = (char*)(*(void**)&this->nodeMapSentinel);
                        while (true) {
                            if (slot->key == key) {
                                node = slot->node;
                                if (node->totalCost > totalCost) {
                                    char** prevPtr = (char**)node->link;
                                    if (prevPtr) {
                                        *prevPtr = (char*)node->nextLink;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextLink;
                                    if (nextPtr) {
                                        *(char**)&nextPtr->prevLink = (char*)node->link;
                                    }
                                    node->link = nullptr;
                                    node->nextLink = nullptr;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_in_table;
                            }
                            slot = (Struct_140889c80_slot*)slot->next;
                            if ((char*)slot == endSentinel) {
                                break;
                            }
                        }
                    }
                }

                node = (Struct_140889c80_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->hVal = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextLink = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    ((void (*)(void*, long long*, long long*, void*))BSTScatterTable_InsertOrAssign_e8cf0)(
                        ((Struct_1408a2930_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            found_in_table:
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
                    {
                        SmallAllocFunctor func(openList);
                        uint32_t cap = *openList & 0x7FFFFFFFu;
                        allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &func.base, cap, 8);
                    }
                } else {
                    node->navmesh = entry->mesh;
                    node->tri = entry->tri;
                    float ex = entry->x;
                    node->positionX = ex;
                    float ey = entry->y;
                    node->positionY = ey;
                    float ez = entry->z;
                    node->positionZ = ez;

                    node->hVal = CombatPathingGoalPolicyRetreat_GetHeuristic(&((Struct_1408a2930_this*)this)->goalSphere, (char*)&node->navmesh);
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    {
                        SmallAllocFunctor func(openList);
                        uint32_t cap = *openList & 0x7FFFFFFFu;
                        allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &func.base, cap, 8);
                    }
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** dataPtr = (char**)(openList + 2);
                    if ((int32_t)*openList >= 0) {
                        dataPtr = (char**)((Struct_140889c80_openList*)openList)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            ++idx;
        } while (idx < neighbors.arr.size);
    }

    return 1;
}

// sub_1408a3090  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a3090: CombatNavmeshSearch<...> filter -- the candidate (navmesh position at a2+8) must pass
// sub_1408ee630(search+0x1E8, a2+8); when the candidate triangle has flag 0x200 (`shr edx,9; test dl,1` on the
// dword at triangles[index]*0x10 + 0xC of the navmesh at +0x28) it is refused if the search's actor data
// ([search+0x1E8+0x10] -> +0x168 -> dword +0xD0) has bit 4 set. Retail asm +0x0f .. +0x82; returns al (0 / 1).
unsigned CombatNavmeshSearchT::IsGoalNode_CombatPathingGoalPolicyFlee(char* candidate__p /* src: GUESS (medium) */) {
    CombatNavmeshSearchCandidate* candidate = (CombatNavmeshSearchCandidate*)candidate__p;
    SKD_FN(1408a3090);
    Struct_1408a3090_pos* pos = (Struct_1408a3090_pos*)&candidate->target;  // navmesh position embedded in the candidate  // src: GUESS (medium)
    Struct_1408a3090_filter* filter = (Struct_1408a3090_filter*)((Struct_140889b60_this*)this)->goalPolicy;  // src: GUESS (medium)
    if (!CombatPathingGoalPolicyRetreat_IsGoal(filter, (unsigned short*)pos))
        return 0;
    Struct_1408a3090_navmesh* navmesh = pos->navmesh;  // src: GUESS (medium)
    uint64_t triIndex = pos->triIndex;  // src: GUESS (low)
    uint32_t triFlags = navmesh->triangles[triIndex].unk0C;  // src: GUESS (low)
    if ((triFlags >> 9) & 1) {
        Struct_1408a3090_actor* actor = filter->actor;  // src: GUESS (low)
        Struct_1408a3090_actorData* actorData = actor->actorData;  // src: GUESS (low)
        if ((actorData->actorFlags >> 4) & 1)
            return 0;
    }
    return 1;
}

// sub_1408a3120  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1408a3120: call sub_140860940(p); if (flags & 1) sub_1415a743c(p, 0x210); return p.
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a3120);
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    // flag bit 0 requests freeing the 0x210-byte block (deleting-dtor pattern)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x210u);
    return this;  // src: GUESS (low)
}

// sub_1408a3160  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// Computes a packed key and a clamped float from a2's position vs. the context at a1+0x1e8, calls sub_1404e9880, and caches the first result at a1+0x128.
void* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyFindHideCover(CombatNavSearchSource* src /* src: GUESS (medium) */, float prio /* src: GUESS (medium) */) {
    SKD_FN(1408a3160);
    float extraClamp = 0.0f;  // src: GUESS (medium)
    CombatNavSearchSource* srcBytes = src;  // src: GUESS (medium)
    BSNavmesh* srcObj = src->owner;  // src: GUESS (medium)
    unsigned int packedKey = ((unsigned int)srcObj->QNavmeshID() << 0x10) | srcBytes->navNodeIndex;  // src: GUESS (medium)
    float* anchor = (float*)((Struct_1408a3160_this*)this)->goalPolicy;  // src: GUESS (medium)
    float dZ = srcBytes->pos.z - anchor[0x10];  // src: GUESS (medium)
    float dX = srcBytes->pos.x - anchor[0xE];  // src: GUESS (medium)
    float dY2 = (float)((srcBytes->pos.y - anchor[0xF]) * (srcBytes->pos.y - anchor[0xF])) + (float)(dX * dX);  // src: GUESS (medium)
    float radius = anchor[9];  // src: GUESS (medium)
    float distSq = dY2 + (float)(dZ * dZ);  // src: GUESS (medium)
    // penalty applies only when the point lies inside the anchor radius
    if (distSq < (float)(radius * radius)) {
        extraClamp = radius - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    }
    float* outPtr = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, packedKey, src, prio, extraClamp);  // src: GUESS (medium)
    // cache only the first result
    if ((void*)this->startAStarNode == 0) {
        *(float**)&this->startAStarNode = outPtr;
    }
    return outPtr;  // src: GUESS (low)
}

namespace {
// Struct_1408a3220_edgeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3220_edgeData {
    unsigned long long navmesh;           // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3220_edgeData) == 0x18, "Struct_1408a3220_edgeData layout");
// Struct_1408a3220_inserted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a3220_inserted {
    unsigned char _pad_0[0x28];
    unsigned long long parentNavmesh;           // 28  src: GUESS (medium)
    unsigned short parentTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int parentEdge;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    float* parentNode;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a3220_inserted) == 0x50, "Struct_1408a3220_inserted layout");
}
// sub_1408a3220  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@P..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a3220: computes priority and close-point distance bonus, inserts pathing node and copies edge data
float* CombatNavmeshSearchT::AddNode(Struct_1408a3220* pathPoint /* src: GUESS (medium) */, char* edgeData /* src: GUESS (medium) */, float* node /* src: GUESS (medium) */, float prioScale /* src: GUESS (medium) */) {
    SKD_FN(1408a3220);
    float pointDist = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408a3220_this*)this)->searchPolicy), (char*)(node + 2), (Struct_1404e9880*)pathPoint);  // src: GUESS (medium)
    float priority = pointDist * prioScale + node[0];  // src: GUESS (medium)

    void* target = (void*)pathPoint->unk00;  // src: GUESS (medium)
    unsigned int typeKey = (*(unsigned int (**)(void*))(*(char**)target + 8))(target);  // src: GUESS (low)
    float extra = 0.0f;
    unsigned int key = (typeKey << 16) | pathPoint->unk08;

    float* goal = (float*)((Struct_1408a3220_this*)this)->goalArea;  // src: GUESS (medium)
    float dx = pathPoint->unk10 - goal[14];
    float dy = pathPoint->unk14 - goal[15];
    float dz = pathPoint->unk18 - goal[16];
    float distSq = dy * dy + dx * dx + dz * dz;
    float radius = goal[9];  // src: GUESS (low)
    if (distSq < radius * radius) {
        extra = radius - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
    }

    // sub_1404e9880 is CombatNavmeshSearchT::UpdateOrAddNode
    Struct_1408a3220_inserted* inserted = (Struct_1408a3220_inserted*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)pathPoint, priority, extra);  // src: GUESS (medium)
    if (inserted) {
        const Struct_1408a3220_edgeData* edge = (const Struct_1408a3220_edgeData*)edgeData;  // src: SHAPE
        inserted->parentNode = node;
        inserted->parentNavmesh = edge->navmesh;
        inserted->parentTriangle = edge->triangleIndex;
        inserted->parentEdge = edge->edgeIndex;
    }
    return (float*)inserted;  // src: GUESS (low)
}

// sub_1408a3320  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// Reconstructed: per-frame update of a 0x1e0-state object (dispatch via vtable at +0x168, sub_1404e8bd0/8990 helpers, returns state != 2).
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFindHideCover() {
    SKD_FN(1408a3320);
    unsigned char succeeded;  // src: GUESS (medium)
    NavMeshSearchNode* link;  // src: GUESS (medium)
    int pathCount;  // src: GUESS (medium)
    Struct_1408a3320_pathData* pathData;  // src: GUESS (medium)
    float px, py, pz;  // src: GUESS (medium)
    float* target;  // src: GUESS (medium)
    float radius;  // src: GUESS (medium)
    char* waypoints;  // src: GUESS (medium)
    unsigned long long offset;  // src: GUESS (medium)

    if ((int)this->state != 2) {
        succeeded = 0;
        this->RebuildPathSegments();
        if (((CombatPathingRequest*)(*(char**)&this->request))->StartSearch((CombatNavmeshSearch*)this)) {
            succeeded = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)&this->nodeArray, (Struct_1404f01e0*)&this->linkArray,
                                      (unsigned char)((((char*)this->request)[0xba]) & 1));
            if (succeeded) {
            LABEL_6:
                pathCount = this->nodeArraySize;
                if (pathCount) {
                    pathData = ((Struct_1408a3320_this*)this)->coverSearch;
                    if (pathData->status == 0x10) {
                        px = pathData->coverX;
                        py = pathData->coverY;
                        pz = pathData->coverZ;
                        if (pathCount == 1)
                            BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
                        target = (float*)this->request;
                        radius = target[0x2b];
                        {
                            unsigned fmax_bits = 0x7F7FFFFF;  // src: GUESS (high) // FLT_MAX bit pattern, used as "no limit"
                            float fmax = *(float*)&fmax_bits;  // src: GUESS (high)
                            if (radius == fmax || radius <= 0.0f || (float)((float)((float)((float)(target[0x29] - py) * (float)(target[0x29] - py)) + (float)((float)(target[0x28] - px) * (float)(target[0x28] - px))) + (float)((float)(target[0x2a] - pz) * (float)(target[0x2a] - pz))) <= (float)(radius * radius)) {
                                waypoints = (char*)this->nodeArrayData;
                                offset = 0x20ULL * (unsigned)(this->nodeArraySize - 1);
                                *(float*)(waypoints + offset + 0x10) = px;
                                *(float*)(waypoints + offset + 0x14) = py;
                                *(float*)(waypoints + offset + 0x18) = pz;
                            } else {
                                succeeded = 0;
                            }
                        }
                    }
                }
                goto LABEL_15;
            }
            link = (NavMeshSearchNode*)*(char**)&this->alternateGoalNode;
            if (link) {
                CombatNavmeshSearchT_FlattenHitList((long long)this, (long long)link,
                                                    (long long)(&this->nodeArray), (long long)(&this->linkArray));
                succeeded = 1;
                goto LABEL_6;
            }
        }
    LABEL_15:
        this->state = 2 - (succeeded != 0);
    }
    if (!((CombatPathingRequest*)(*(char**)&this->request))->FinishSearch((CombatNavmeshSearch*)this))
        this->state = 2;
    CombatCoverSearch_StartedSearch((CombatCoverSearch*)*(void**)&((Struct_1408a3320_this*)this)->coverSearch);
    return (int)this->state != 2;
}

// sub_1408a3510  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408a3510: returns a1+0x1E8 if sub_1408a7d40(a1)==a2 and a1 != NULL, else NULL
void* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFindHideCover(int expected /* src: GUESS (high) */) {
    SKD_FN(1408a3510);
    // owner's state must match the expected value before the sub-object is returned
    if ((int)CombatPathingGoalPolicyFindHideCover_StaticInit(this) != expected)
        return 0;
    if (!this)
        return 0;
    return ((Struct_140889b60_this*)this)->goalPolicy;
}

// sub_1408a3560  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
void* CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFindHideCover(unsigned expectedKey /* src: GUESS (low) */) {
    SKD_FN(1408a3560);
    // the sub-object is returned only when the policy key matches and this is set
    return (CombatNavmeshSearch_GetSearchPolicy() == expectedKey) ? (this ? (char*)((Struct_1408a3560_this*)this)->searchPolicy : nullptr) : nullptr;
}

// sub_1408a35b0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavm..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408a35b0: expands navmesh triangle edges and inserts/updates open-list pathing nodes
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicyFindHideCover(char* curNode /* src: GUESS (medium) */, uint32_t* openList /* src: GUESS (medium) */) {
    SKD_FN(1408a35b0);
    ScopedScrapArray neighbors;  // src: GUESS (medium) neighbor candidates collected from edges

    Struct_140889c80_prevNode* prevNode = ((Struct_140889c80_curNode*)curNode)->parent;  // src: GUESS (medium)
    uint32_t prevTri;  // src: GUESS (medium)
    void* prevMesh;  // src: GUESS (medium)
    if (prevNode) {
        prevTri = prevNode->triangle;
        prevMesh = prevNode->navmesh;
    } else {
        prevMesh = nullptr;
        prevTri = 0xFFFF;
    }

    uint32_t savedPrevTri = prevTri;  // src: GUESS (medium)
    Opaque_1408a35b0_savedPrevMesh* savedPrevMesh = (Opaque_1408a35b0_savedPrevMesh*)prevMesh;  // src: GUESS (medium)

    uint32_t fltMaxBits = 0x7F7FFFFF;  // src: GUESS (medium) FLT_MAX bit pattern
    float fltMax = *(float*)&fltMaxBits;  // src: GUESS (medium)
    uint32_t oneThirdBits = 0x3EAAAA9F;  // 0.33333299f
    float oneThird = *(float*)&oneThirdBits;  // src: GUESS (medium)
    uint32_t epsBits = 0x38D1B717;  // 0.000099999997f
    float eps = *(float*)&epsBits;  // src: GUESS (medium)

    Struct_1408a35b0_curInfo* curInfo = (Struct_1408a35b0_curInfo*)(curNode + 8);  // src: GUESS (medium) pointer to the current node's position/triangle block

    for (uint32_t i = 0; i < 3; ++i) {  // src: GUESS (high) three edges per triangle
        TriEdgeRef edgeRef;  // src: GUESS (medium)
        edgeRef.mesh = curInfo->mesh;
        edgeRef.tri = curInfo->tri;
        edgeRef.edge = i;

        TriEdgeRef adjRef;  // src: GUESS (medium)
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edgeRef, (char*)&adjRef)) {
            CombatNavmeshSearchT* adjMesh = (CombatNavmeshSearchT*)adjRef.mesh;  // src: GUESS (medium)
            uint16_t adjTri = adjRef.tri;  // src: GUESS (medium)
            if (prevMesh != adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triData = (uint16_t*)((char*)adjMesh->triangles + ((size_t)adjTri << 4));  // src: GUESS (medium)
                float* verts = (float*)adjMesh->unk10;  // src: GUESS (medium)
                size_t vtxOffset0 = 3 * (size_t)triData[0];  // src: GUESS (medium)
                size_t vtxOffset1 = 3 * (size_t)triData[1];  // src: GUESS (medium)
                size_t vtxOffset2 = 3 * (size_t)triData[2];  // src: GUESS (medium)

                float cx = (verts[vtxOffset0] + verts[vtxOffset1] + verts[vtxOffset2]) * oneThird;  // src: GUESS (medium) triangle centroid
                float cy = (verts[vtxOffset1 + 1] + verts[vtxOffset0 + 1] + verts[vtxOffset2 + 1]) * oneThird;  // src: GUESS (medium)
                float cz = (verts[vtxOffset1 + 2] + verts[vtxOffset0 + 2] + verts[vtxOffset2 + 2]) * oneThird;  // src: GUESS (medium)

                float* bounds = (float*)this->request;  // src: GUESS (medium)
                float maxR = bounds[0x42];  // src: GUESS (medium)
                float centerOffsetX = cx - bounds[4];  // src: GUESS (medium)
                float centerOffsetY = cy - bounds[5];  // src: GUESS (medium)
                float centerOffsetZ = cz - bounds[6];  // src: GUESS (medium)
                if (maxR >= fltMax || (centerOffsetX * centerOffsetX + centerOffsetY * centerOffsetY + centerOffsetZ * centerOffsetZ) <= (maxR * maxR)) {
                    CombatNavmeshSearchFilter* blockedArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;  // src: GUESS (medium)
                    bool isBlocked = false;  // src: GUESS (medium)
                    if (blockedArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                        uint32_t count = blockedArr->count;  // src: GUESS (medium)
                        if (count) {
                            TriEdgeRef* items = (TriEdgeRef*)blockedArr->data;  // src: GUESS (medium)
                            uint32_t itemIdx = 0;  // src: GUESS (medium)
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    isBlocked = true;
                                    break;
                                }
                                bool match = (items[itemIdx].mesh == edgeRef.mesh &&  // src: GUESS (medium)
                                              items[itemIdx].tri == edgeRef.tri &&
                                              items[itemIdx].edge == edgeRef.edge);
                                foundIdx = match ? itemIdx : 0xFFFFFFFF;
                                ++itemIdx;
                            } while (itemIdx < count);
                            if (foundIdx != 0xFFFFFFFF) {
                                isBlocked = true;
                            }
                        }
                    }

                    if (!isBlocked) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_1408a35b0_this*)this)->searchPolicy, (char*)&edgeRef, (char*)&adjRef)) {
                            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) edge start point
                            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) edge end point
                            ((BSNavmesh*)adjRef.mesh)->GetEdgeVertices(adjRef.tri, adjRef.edge, &edgeStart, &edgeEnd);

                            float ex = edgeEnd.x - edgeStart.x;  // src: GUESS (medium) edge direction
                            float ey = edgeEnd.y - edgeStart.y;  // src: GUESS (medium)
                            float ez = edgeEnd.z - edgeStart.z;  // src: GUESS (medium)

                            float lenSq = ex * ex + ey * ey + ez * ez;  // src: GUESS (medium)
                            float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(eps)));  // src: GUESS (medium) clamped to avoid divide by zero

                            float vx = curInfo->positionX - edgeStart.x;  // src: GUESS (medium)
                            float vy = curInfo->positionY - edgeStart.y;  // src: GUESS (medium)
                            float vz = curInfo->positionZ - edgeStart.z;  // src: GUESS (medium)

                            float t = (vx * ex + ey * vy + ez * vz) / denom;  // src: GUESS (medium) projection parameter on edge
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(1.0f)));

                            float px = edgeStart.x + t * ex;  // src: GUESS (medium) closest point on edge
                            float py = edgeStart.y + t * ey;  // src: GUESS (medium)
                            float pz = edgeStart.z + t * ez;  // src: GUESS (medium)

                            float pull = fCombatPathingLocationCenterOffsetMult;  // src: GUESS (medium) pull-toward-centroid factor
                            float nx = (cx - px) * pull + px;  // src: GUESS (medium) adjusted portal point
                            float ny = (cy - py) * pull + py;  // src: GUESS (medium)
                            float nz = (cz - pz) * pull + pz;  // src: GUESS (medium)

                            float* bounds2 = (float*)this->request;  // src: GUESS (medium)
                            float limitRadius = bounds2[0x2B];  // src: GUESS (medium)
                            float bx = bounds2[0x28] - nx;  // src: GUESS (medium)
                            float by = bounds2[0x29] - ny;  // src: GUESS (medium)
                            float bz = bounds2[0x2A] - nz;  // src: GUESS (medium)

                            if (limitRadius == fltMax || limitRadius <= 0.0f || (bx * bx + by * by + bz * bz) <= (limitRadius * limitRadius)) {
                                TriEdgeRef srcCopy;  // src: GUESS (medium)
                                srcCopy.mesh = edgeRef.mesh;
                                srcCopy.tri = edgeRef.tri;
                                srcCopy.edge = edgeRef.edge;

                                TriPortalNode nodeCopy;  // src: GUESS (medium)
                                nodeCopy.mesh = adjMesh;
                                nodeCopy.tri = adjTri;
                                nodeCopy.x = nx;
                                nodeCopy.y = ny;
                                nodeCopy.z = nz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&neighbors.arr, (char*)&nodeCopy, (char*)&srcCopy);  // sub_14085efd0 is the neighbor push
                            }
                        }
                    }
                }
            }
        }
        prevMesh = savedPrevMesh;
        prevTri = savedPrevTri;
    }

    uint32_t entryIdx = 0;  // src: GUESS (medium)
    if (neighbors.arr.size > 0) {
        do {
            NeighborEntry* entry = (NeighborEntry*)(neighbors.arr.data + (size_t)entryIdx * 0x38);  // src: GUESS (medium)
            float stepCost = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408a35b0_this*)this)->searchPolicy), curNode + 8, (Struct_1404e9880*)entry);  // src: GUESS (medium)
            if (stepCost < fltMax) {
                float totalCost = stepCost + *(float*)curNode;  // src: GUESS (medium) accumulated cost
                uint32_t meshId = ((BSNavmesh*)entry->mesh)->QNavmeshID();  // src: GUESS (medium)
                uint64_t key = (meshId << 16) | entry->tri;  // src: GUESS (medium) mesh+tri hash key
                long long keyLocal = key;  // src: GUESS (medium)

                uint32_t hashVal;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hashVal, (uint32_t)key);

                char* table = (char*)(*(void**)&this->nodeMapEntries);  // src: GUESS (medium) open-list hash table
                Struct_140889c80_node* node = nullptr;  // src: GUESS (medium)
                int insertState = 0;  // src: GUESS (medium) 0 = new, 1 = improved existing, 2 = already better
                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;  // src: GUESS (medium)
                    Struct_140889c80_slot* slot = (Struct_140889c80_slot*)(table + (size_t)(hashVal & mask) * 0x18);  // src: GUESS (medium)
                    if (slot->next != nullptr) {
                        char* endSentinel = (char*)(*(void**)&this->nodeMapSentinel);  // src: GUESS (medium)
                        while (true) {
                            if (slot->key == key) {
                                node = slot->node;
                                if (node->totalCost > totalCost) {
                                    char** prevPtr = (char**)node->link;  // src: GUESS (medium)
                                    if (prevPtr) {
                                        *prevPtr = (char*)node->nextLink;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextLink;  // src: GUESS (medium)
                                    if (nextPtr) {
                                        *(char**)&nextPtr->prevLink = (char*)node->link;
                                    }
                                    node->link = nullptr;
                                    node->nextLink = nullptr;
                                    node->totalCost = totalCost;
                                    insertState = 1;
                                } else {
                                    insertState = 2;
                                }
                                goto found_in_table;
                            }
                            slot = (Struct_140889c80_slot*)slot->next;
                            if ((char*)slot == endSentinel) {
                                break;
                            }
                        }
                    }
                }

                node = (Struct_140889c80_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->hVal = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextLink = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;  // src: GUESS (medium)
                    node->key = key;
                    node->totalCost = totalCost;
                    ((void (*)(void*, long long*, long long*, void*))BSTScatterTable_InsertOrAssign_e8cf0)(  // inserts node into the open-list table
                        ((Struct_1408a35b0_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                insertState = 0;

            found_in_table:
                uint32_t allocIdx;  // src: GUESS (medium) index returned by the open-list allocator
                if (insertState != 0) {
                    if (insertState != 1) {
                        goto next_iter;
                    }
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    node->positionX = entry->x;
                    node->positionY = entry->y;
                    node->positionZ = entry->z;
                    {
                        SmallAllocFunctor func(openList);  // src: GUESS (medium) small allocator bound to the open list
                        uint32_t cap = *openList & 0x7FFFFFFFu;  // src: GUESS (medium)
                        allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &func.base, cap, 8);
                    }
                } else {
                    node->navmesh = entry->mesh;
                    node->tri = entry->tri;
                    float ex = entry->x;  // src: GUESS (medium)
                    node->positionX = ex;
                    float ey = entry->y;  // src: GUESS (medium)
                    node->positionY = ey;
                    float ez = entry->z;  // src: GUESS (medium)
                    node->positionZ = ez;

                    float hVal = 0.0f;  // src: GUESS (medium) heuristic to goal
                    float* goalData = (float*)((Struct_1408a35b0_this*)this)->goal;  // src: GUESS (medium)
                    float gx = ex - goalData[0xE];  // src: GUESS (medium)
                    float gy = ey - goalData[0xF];  // src: GUESS (medium)
                    float gz = ez - goalData[0x10];  // src: GUESS (medium)
                    float distSq = gx * gx + gy * gy + gz * gz;  // src: GUESS (medium)
                    float goalR = goalData[9];  // src: GUESS (medium)
                    if (distSq < goalR * goalR) {
                        hVal = goalR - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
                    }
                    node->hVal = hVal;
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    {
                        SmallAllocFunctor func(openList);  // src: GUESS (medium) small allocator bound to the open list
                        uint32_t cap = *openList & 0x7FFFFFFFu;  // src: GUESS (medium)
                        allocIdx = BSTArrayBase_AddUninitialized(openList + 8, &func.base, cap, 8);
                    }
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** dataPtr = (char**)(openList + 2);  // src: GUESS (medium)
                    if ((int32_t)*openList >= 0) {
                        dataPtr = (char**)((Struct_140889c80_openList*)openList)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            ++entryIdx;
        } while (entryIdx < neighbors.arr.size);
    }

    return 1;
}

// sub_1408a3d40  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_1408a3d40: CombatNavmeshSearch<...> filter thunk -- forwards the candidate's navmesh position (a2+8) and the
// search's member at +0x1E8 to sub_140814fc0. Retail: `mov rax,rdx; mov rdx,[rcx+0x1e8]; lea rcx,[rax+8];
// jmp sub_140814fc0`.
bool CombatNavmeshSearchT::IsGoalNode_CombatPathingGoalPolicyFindHideCover(char* candidate__p /* src: GUESS (medium) */) {
    CombatNavmeshSearchCandidate* candidate = (CombatNavmeshSearchCandidate*)candidate__p;
    SKD_FN(1408a3d40);
    // candidate+8 is the navmesh position; this+0x1E8 is passed as the second argument
    return sub_140814fc0((unsigned short*)&candidate->target, ((Struct_1408a3d40_this*)this)->goalPolicy);
}

namespace {
// the reference member at +0x1E8: released before the base destructor runs, as the member is destroyed first
struct RefPtrRelease1408a3d60 {
    NiRefObject* ptr;
    ~RefPtrRelease1408a3d60() {
        if (ptr && _InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1)
            ptr->DeleteThis();
    }
};
// the base destructor call; its scope ends right after the call
struct BaseDtorCall1408a3d60 {
    CombatNavmeshSearchT* self;
    ~BaseDtorCall1408a3d60() {
        CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)self);
    }
};
// frees the block after the destructors when bit 0 of flags is set
struct FreeBlock1408a3d60 {
    CombatNavmeshSearchT* self;
    unsigned int flags;
    ~FreeBlock1408a3d60() {
        if ((flags & 1) != 0)
            operator_delete_sized(self, 0x200);
    }
};
}

// sub_1408a3d60  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFindHideCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a3d60);
    {
        RefPtrRelease1408a3d60 ref{(NiRefObject*)((Struct_1408a3320_this*)this)->coverSearch};  // src: GUESS (medium) (refcounted member at +0x1E8)
    }
    {
        BaseDtorCall1408a3d60 base{this};  // src: GUESS (low)
    }
    {
        FreeBlock1408a3d60 block{this, flags};
    }
    return this;  // src: GUESS (low)
}

// sub_1408a6470  name: CombatNavmeshSearchT<FindHideCover>::CombatNavmeshSearchT  // src: GUESS (confidence: medium) (ctor: inits fields, sets vtable, queries vfunc+0x38, calls finalizer)
// Combat navmesh search (FindHideCover policy) constructor: init fields, set vtable, query vfunc+0x38, call finalizer.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_FindHideCover(void* searchParams /* src: GUESS (low) */, long long* ctx /* src: GUESS (low) */) {
    SKD_FN(1408a6470);
    try {
        ((CombatNavmeshSearch*)this)->Construct(searchParams, ctx);  // src: GUESS (low)
        // Reset the search result state before the vtable is installed.
        ((Struct_1408a6470_this*)this)->goalPolicy = 0;
        ((Struct_1408a6470_this*)this)->searchPolicy = 0;
        ((Struct_1408a6470_this*)this)->unk1F8 = 0;
        this->unk1FB = 0;
        *(void**)this = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindHideCover_CombatPa_vftable;
        void* query = (void*)this->request;  // src: GUESS (low)
        // Vfunc+0x38 is a validity check; on failure the state is set to 2.
        if (!(*(unsigned char (**)(void*, void*))(*(char**)query + 0x38))(query, this))
            this->state = 2;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_1408a6470_this*)this)->searchPolicy, this);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1408a6500  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatNavmeshSearch<Flee,Standard> ctor: base init, field defaults, vtable, virtual check, child init.
void* CombatNavmeshSearchT::Construct_CombatPathingGoalPolicyFlee(void* initArg /* src: GUESS (low) */, long long* ctorArgs /* src: GUESS (low) */) {
    SKD_FN(1408a6500);
    void** thisObj /* src: GUESS (medium) */ = (void**)this;
    Struct_1408a6500_self* self = (Struct_1408a6500_self*)thisObj;  // src: GUESS (high)
    // base ctor runs first (CombatNavmeshSearch::CombatNavmeshSearch), then this class's field defaults and vtable
    ((CombatNavmeshSearch*)thisObj)->Construct(initArg, ctorArgs);  // src: GUESS (low)
    self->goalPolicy = NiPoint3_ZERO;
    self->targetY = g_HighProcessData_ctor_float;
    self->unk1F0 = g_HighProcessData_ctor_float_2;
    self->unk1F4 = 0;
    self->parentSearch = 0;
    self->searchPolicy = 0;
    self->unk208 = 0;
    self->unk20B = 0;
    self->vtbl = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFlee_CombatPathingSear_vftable;
    void* child = self->request;  // src: GUESS (medium)
    // slot 0x38 decides whether the failure state (2) is set
    if (!(*(unsigned char (**)(void*, void*))(*(char**)child + 0x38))(child, self))
        self->state = 2;
    *(void**)&self->parentSearch = self;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&self->searchPolicy, (const CombatNavmeshSearchT*)self);
    return thisObj;  // src: GUESS (low)
}

// sub_1408bde10  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bde10: compute key from a2's vfunc+8 result and word at +8, call sub_1404e9880, cache result in a1+0x128 if empty.
float* CombatNavmeshSearchT::GetOrCreateSearchEntry(unsigned long long* src__p /* src: GUESS (medium) */, float prio /* src: GUESS (low) */) {
    CombatNavSearchSource* src = (CombatNavSearchSource*)src__p;
    SKD_FN(1408bde10);
    BSNavmesh* obj = src->owner;  // src: GUESS (medium)
    int id = obj->QNavmeshID();  // src: GUESS (low)
    unsigned key = ((unsigned)id << 0x10) | (unsigned)src->navNodeIndex;  // src: GUESS (low)
    float* entry = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, src, prio, 0.0f);  // src: GUESS (low)
    // slot at +0x128 caches the first resolved entry; later lookups keep it
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = entry;
    return entry;  // src: GUESS (low)
}

// sub_1408bde80  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bde80: computes priority from *a4 + scaled callee result, calls sub_1404e9880, copies a3 fields into result record
char* CombatNavmeshSearchT::AddNode(unsigned short* refHandle /* src: GUESS (low) */, Struct_1408bde80* info /* src: GUESS (low) */, float* node /* src: GUESS (low) */, float weight /* src: GUESS (medium) */) {
    SKD_FN(1408bde80);
    float scoreDelta = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408bde80_this*)this)->searchPolicy), (char*)(node + 2), (Struct_1404e9880*)refHandle);  // src: GUESS (medium)
    float baseScore = *node;  // src: GUESS (medium)
    void* obj = *(void**)refHandle;  // src: GUESS (medium)
    int objType = (*(int (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (medium)
    unsigned int packedKey = ((unsigned int)objType << 0x10) | (unsigned int)refHandle[4];  // src: GUESS (medium)
    float prio = baseScore + (scoreDelta * weight);  // src: GUESS (medium)
    CombatNavmeshSearchNode* result = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, packedKey, (CombatNavSearchSource*)refHandle, prio, 0.0f);  // src: GUESS (medium)
    if (result) {
        // copy the info record into the result slot
        result->parent = node;
        result->cost = info->unk00;
        result->flags = info->unk08;
        result->heapIndex = info->unk10;
    }
    return (char*)result;
}

// sub_1408bdf40  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// Reconstructed sub_1408bdf40: state-machine update step for a1 (+0x1e0 state word), returns bool.
unsigned int CombatNavmeshSearchT::Search_CombatPathingGoalPolicyExitWater() {
    SKD_FN(1408bdf40);
    unsigned char stateChanged = 0;  // src: GUESS (medium)
    float targetX, targetY, targetZ;  // src: GUESS (low)
    unsigned fmax_bits = 0x7F7FFFFFu;  // src: GUESS (high) (bit pattern of FLT_MAX)
    float fmax = *(float*)&fmax_bits;  // src: GUESS (high) (FLT_MAX sentinel for "no radius")
    if ((int)this->state == 2)
        goto L15;
    stateChanged = 0;
    this->RebuildPathSegments();
    {
        Struct_14088c2d0_unk168* obj;  // src: GUESS (medium)
        obj = (Struct_14088c2d0_unk168*)*(char**)&this->request;
        if ((*(unsigned char (**)(void*, char*))(*(char**)obj + 0x40))(obj, (char*)this)) {
            stateChanged = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)&this->nodeArray, (Struct_1404f01e0*)&this->linkArray, (obj->unkBA & 1) != 0);
            if (stateChanged)
                goto L6;
            {
                CombatNavmeshSearchCandidate* navData = (CombatNavmeshSearchCandidate*)this->alternateGoalNode;  // src: GUESS (low)
                if (navData) {
                    CombatNavmeshSearchT_FlattenHitList((long long)this, (long long)navData, (long long)(&this->nodeArray), (long long)(&this->linkArray));
                    stateChanged = 1;
                L6: {
                    int stateMode = this->nodeArraySize;  // src: GUESS (medium)
                    if (stateMode) {
                        targetX = ((Struct_14088f8b0_this*)this)->goalX;
                        targetY = this->unk1F4;
                        targetZ = ((Struct_14088f8b0_this*)this)->goalZ;
                        if (stateMode == 1)
                            BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
                        {
                            float* target = (float*)this->request;  // src: GUESS (medium)
                            float radius = target[0x2B];  // src: GUESS (medium)
                            if (radius == fmax || radius <= 0.0f || (float)((float)((float)((float)(target[0x29] - targetY) * (float)(target[0x29] - targetY)) + (float)((float)(target[0x28] - targetX) * (float)(target[0x28] - targetX))) + (float)((float)(target[0x2A] - targetZ) * (float)(target[0x2A] - targetZ))) <= (float)(radius * radius)) {
                                long long pathPoints = (long long)this->nodeArrayData;  // src: GUESS (low)
                                long long pointOffset = 0x20LL * (unsigned int)(this->nodeArraySize - 1);  // src: GUESS (low)
                                *(float*)(pointOffset + pathPoints + 0x10) = targetX;
                                *(float*)(pointOffset + pathPoints + 0x14) = targetY;
                                *(float*)(pointOffset + pathPoints + 0x18) = targetZ;
                            } else {
                                stateChanged = 0;
                            }
                        }
                    }
                }
                }
            }
        }
    }
    this->state = 2 - (stateChanged != 0);
L15: {
    char* obj;  // src: GUESS (medium)
    obj = (char*)this->request;
    if ((*(unsigned char (**)(void*, char*))(*(char**)obj + 0x48))(obj, (char*)this))
        return (unsigned int)(bool)((int)this->state != 2);
}
    this->state = 2;
    return (unsigned int)(bool)(false);
}

// sub_1408be130  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// sub_1408be130: if (sub_1408c2230() == a2 && a1) return a1+0x1E8; else return 0
void* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyExitWater(int exitWaterId /* src: GUESS (medium) */) {
    SKD_FN(1408be130);
    // Id must match the callee's current exit-water id before any sub-object is returned.
    if ((int)CombatPathingGoalPolicyExitWater_GetClassType() != exitWaterId)
        return 0;
    char* exitWaterSubobject = (char*)((Struct_140889b60_this*)this)->goalPolicy;  // src: GUESS (medium) (sub-object at +0x1E8)
    if (!this)
        return 0;
    return exitWaterSubobject;  // src: GUESS (low)
}

// sub_1408be180  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408be180: if sub_140861130() == a2 return a1 ? a1+0x200 : 0; else 0
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
__int64 CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyExitWater(int expectedState /* src: GUESS (low) */) {
    SKD_FN(1408be180);
    return (CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expectedState) ? (this ? (__int64)this + 0x200 : 0) : 0;
}

// sub_1408bea00  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@)
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// Computes the centroid of a navmesh triangle and stores it at self+0x1F0..0x1F8.
unsigned int CombatNavmeshSearchT::IsGoalNode(Struct_1408bea00* query /* src: GUESS (low) */) {
    SKD_FN(1408bea00);
    Struct_1408bea00_navData* navData = (Struct_1408bea00_navData*)query->unk08;  // src: GUESS (low) (query->navData)
    char* triTable = (char*)navData->triTable;  // src: GUESS (low) (triangle table at +0x28)
    unsigned short triIndex = query->unk10;  // src: GUESS (medium) (triangle index from query)
    size_t triOffset = (size_t)triIndex + (size_t)triIndex;  // src: GUESS (medium) (index*2, entries are 8 bytes)
    // flag bit 9 at +0xC marks the query triangle as blocked
    if ((unsigned char)(*(unsigned*)(triTable + triOffset * 8 + 0xC) >> 9) & 1)
        return 0;
    Struct_140889c80_prevNode* navmesh = (Struct_140889c80_prevNode*)*(char**)(*(char**)(((Struct_1408bea00_this*)this)->goalPolicy + 0x120) + 0x48);  // src: GUESS (low) (navmesh from this)
    if (!navmesh)
        return 0;
    unsigned short navIndex = navmesh->triangle;  // src: GUESS (low) (index into navmesh table)
    size_t navOffset = (size_t)navIndex + (size_t)navIndex;  // src: GUESS (low) (index*2)
    char* navTable = navmesh->navmesh->unk28;  // src: GUESS (low) (navmesh triangle table)
    // same blocked-flag test against the navmesh triangle
    if ((unsigned char)(*(unsigned*)(navTable + navOffset * 8 + 0xC) >> 9) & 1)
        return 0;
    char* vertices = (char*)navData->vertices;  // src: GUESS (medium) (vertex array, 12-byte float3)
    unsigned short vertA = *(unsigned short*)(triTable + triOffset * 8);  // src: GUESS (medium) (triangle vertex 0)
    unsigned short vertB = *(unsigned short*)(triTable + triOffset * 8 + 2);  // src: GUESS (medium) (triangle vertex 1)
    unsigned short vertC = *(unsigned short*)(triTable + triOffset * 8 + 4);  // src: GUESS (medium) (triangle vertex 2)
    const float oneThird = 0.33333299f;  // src: GUESS (high) (1/3 centroid scale)
    float ax = *(float*)(vertices + (size_t)vertA * 12);  // src: GUESS (low) (vertex A x)
    float ay = *(float*)(vertices + (size_t)vertA * 12 + 4);  // src: GUESS (low) (vertex A y)
    float az = *(float*)(vertices + (size_t)vertA * 12 + 8);  // src: GUESS (low) (vertex A z)
    float bx = *(float*)(vertices + (size_t)vertB * 12);  // src: GUESS (low) (vertex B x)
    float by = *(float*)(vertices + (size_t)vertB * 12 + 4);  // src: GUESS (low) (vertex B y)
    float bz = *(float*)(vertices + (size_t)vertB * 12 + 8);  // src: GUESS (low) (vertex B z)
    float cx = *(float*)(vertices + (size_t)vertC * 12);  // src: GUESS (low) (vertex C x)
    float cy = *(float*)(vertices + (size_t)vertC * 12 + 4);  // src: GUESS (low) (vertex C y)
    float cz = *(float*)(vertices + (size_t)vertC * 12 + 8);  // src: GUESS (low) (vertex C z)
    float sx = ((ax + bx) + cx) * oneThird;  // src: GUESS (medium) (centroid x)
    float sy = ((by + ay) + cy) * oneThird;  // src: GUESS (medium) (centroid y)
    float sz = ((bz + az) + cz) * oneThird;  // src: GUESS (medium) (centroid z)
    this->unk1F4 = sy;
    ((Struct_1408bea00_this*)this)->goalX = sx;
    ((Struct_1408bea00_this*)this)->goalZ = sz;
    return 1;
}

// sub_1408beb00  name: CombatNavmeshSearchT<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1408beb00: call sub_140860940(a1); if (a2 & 1) sub_1415a743c(a1, 0x210); return a1.
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyExitWater(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408beb00);
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x210u);
    return this;  // src: GUESS (low)
}

// sub_1408beba0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408beba0: computes distance-based priority key, calls sub_1404e9880, caches first result at a1+0x128
float* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyReturnToCombatArea(float* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    SKD_FN(1408beba0);
    int typeId = (*(int (**)(void*))(*(char**)(*(char**)arStartNode) + 8))(*(char**)arStartNode);  // src: GUESS (low)
    float dz = arStartNode[6] - ((Struct_14085d460_this*)this)->goalZ;  // src: GUESS (medium)
    float dy = arStartNode[5] - this->unk1FC;  // src: GUESS (medium)
    float dx = arStartNode[4] - ((Struct_14085d460_this*)this)->goalX;  // src: GUESS (medium)
    float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    unsigned int prioKey = (unsigned int)*((unsigned short*)arStartNode + 4) | ((unsigned int)typeId << 16);  // src: GUESS (low)
    float* found = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, prioKey, (CombatNavSearchSource*)arStartNode, afCost, dist);  // src: GUESS (medium)
    // cache only the first result
    if (!this->startAStarNode)
        *(float**)&this->startAStarNode = found;
    return found;  // src: GUESS (low)
}

// sub_1408bec50  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHand..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bec50: compute distance/priority, call sub_1404e9880, and fill the returned record's fields.
long long CombatNavmeshSearchT::AddNode(Struct_1408bec50* target /* src: GUESS (medium) */, char* srcData /* src: GUESS (low) */, float* basePrio /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1408bec50);
    float weightedDist = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408bec50_this*)this)->searchPolicy), (char*)(basePrio + 2), (Struct_1404e9880*)target);  // src: GUESS (low)
    float scaledDist = weightedDist * scale;  // src: GUESS (low)
    float baseVal = *basePrio;  // src: GUESS (low)
    void* obj = target->unk00;  // src: GUESS (medium)
    int typeId = (*(int (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (low)
    float dx = target->unk14 - this->unk1FC;  // src: GUESS (medium)
    float dy = target->unk10 - ((Struct_1408bec50_this*)this)->goalX;  // src: GUESS (medium)
    float dz = target->unk18 - ((Struct_1408bec50_this*)this)->goalZ;  // src: GUESS (medium)
    float sumSq = dy * dy + dx * dx;  // src: GUESS (medium)
    sumSq = sumSq + dz * dz;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));  // src: GUESS (medium)
    unsigned key = ((unsigned)typeId << 0x10) | (unsigned)target->unk08;  // src: GUESS (low)
    CombatNavmeshSearchNode* entry = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)target, baseVal + scaledDist, dist);  // src: GUESS (low) [retyped entry -> CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    if (entry) {
        // Copy the source record into the returned entry.
        entry->parent = basePrio;
        entry->cost = *(unsigned long long*)srcData;
        entry->flags = ((Struct_1408bec50_srcData*)srcData)->flags;
        entry->heapIndex = ((Struct_1408bec50_srcData*)srcData)->heapIndex;
    }
    return (long long)entry;
}

// sub_1408bed50  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bed50: state update with vtable-gated phases, float distance check, and state store at +0x1e0.
unsigned int CombatNavmeshSearchT::Search_CombatPathingGoalPolicyReturnToCombatArea() {
    SKD_FN(1408bed50);
    unsigned char result;  // src: GUESS (medium) (accumulates success flag stored at +0x1e0)
    if ((int)this->state == 2)
        goto LABEL_15;
    result = 0;
    this->RebuildPathSegments();
    if ((*(unsigned char (**)(void*, void*))(*(char**)this->request + 0x40))((void*)this->request, this)) {
        result = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)&this->nodeArray, (Struct_1404f01e0*)&this->linkArray, *(unsigned char*)((char*)this->request + 0xba) & 1);
        if (result)
            goto LABEL_6;
        {
            CombatNavmeshSearchCandidate* nav = (CombatNavmeshSearchCandidate*)this->alternateGoalNode;  // src: GUESS (low) (pointer loaded from +0x1d0 and passed on)
            if (nav) {
                CombatNavmeshSearchT_FlattenHitList((long long)this, (long long)nav, (long long)(&this->nodeArray), (long long)(&this->linkArray));
                result = 1;
            LABEL_6: {
                int mode = this->nodeArraySize;  // src: GUESS (medium) (count/mode checked against 1)
                if (mode) {
                    float targetX = ((Struct_1408bed50_this*)this)->targetX;  // src: GUESS (medium) (target position component)
                    float targetY = ((Struct_1408bed50_this*)this)->targetY;  // src: GUESS (medium) (target position component)
                    float targetZ = ((Struct_1408bed50_this*)this)->targetZ;  // src: GUESS (medium) (target position component)
                    if (mode == 1)
                        BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
                    {
                        Struct_1408bed50_owner* owner = (Struct_1408bed50_owner*)*(char**)&this->request;  // src: GUESS (medium) (object whose fields are read)
                        float maxRange = owner->maxRange;  // src: GUESS (medium) (range limit, compared with FLT_MAX)
                        unsigned fmax_bits = 0x7F7FFFFFu;  // src: GUESS (low) (FLT_MAX bit pattern)
                        float fmax = *(float*)&fmax_bits;  // src: GUESS (low) (FLT_MAX value reinterpreted from bits)
                        if (maxRange == fmax || maxRange <= 0.0f || (float)((float)((float)((owner->centerY - targetY) * (owner->centerY - targetY)) + (float)((owner->centerX - targetX) * (owner->centerX - targetX))) + (float)((owner->centerZ - targetZ) * (owner->centerZ - targetZ))) <= (float)(maxRange * maxRange)) {
                            char* buffer = (char*)this->nodeArrayData;  // src: GUESS (medium) (array that receives the target point)
                            long long offset = 0x20LL * (unsigned)(this->nodeArraySize - 1);  // src: GUESS (medium) (entry stride 0x20)
                            *(float*)(offset + buffer + 0x10) = targetX;
                            *(float*)(offset + buffer + 0x14) = targetY;
                            *(float*)(offset + buffer + 0x18) = targetZ;
                        } else {
                            result = 0;
                        }
                    }
                }
            }
            }
        }
    }
    this->state = 2 - (result != 0);
LABEL_15:
    if ((*(unsigned char (**)(void*, void*))(*(char**)this->request + 0x48))((void*)this->request, this)) {
        return (unsigned int)(bool)((int)this->state != 2);
    }
    this->state = 2;
    return 0;
}

// sub_1408bef40  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bef40: returns (a1 + 0x1E8) if sub_1408c22c0() == a2 and a1 != 0, else 0.
__int64 CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyReturnToCombatArea(int expectedState /* src: GUESS (low) */) {
    SKD_FN(1408bef40);
    if (CombatPathingGoalPolicyReturnToCombatArea_GetClassType() != expectedState)
        return 0;
    s64 subobject = (__int64)this + 0x1E8;  // src: GUESS (medium)
    if (!this)
        return 0;
    return subobject;  // src: GUESS (low)
}

// sub_1408bef90  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (?GetSearchPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingSearchPolicy@@I@Z, matched by vtable slot 0x7 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
namespace {
// the policy sub-object at +0x220 of a searcher, NULL when there is no searcher
inline void* SearchPolicyOrNull_1408bef90(CombatNavmeshSearchT* self) {
    return self ? (char*)((Struct_140896390_this*)self)->searchPolicy : nullptr;
}
}

// sub_1408bef90: returns (a1+0x220) if sub_140861130() == a2 and a1 != NULL, else NULL
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
void* CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyReturnToCombatArea(unsigned expected /* src: GUESS (low) */) {
    SKD_FN(1408bef90);
    return (CombatNavmeshSearch_GetSearchPolicy() == expected) ? SearchPolicyOrNull_1408bef90(this) : nullptr;
}

// sub_1408bf7a0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@)
// sub_1408bf7a0: virtual-probe match on +0x208; copy 3 dwords to +0x210/+0x214/+0x218 from arg or cached set; returns bool.
unsigned int CombatNavmeshSearchT::IsGoalNode(Struct_1408bf7a0* query /* src: GUESS (medium) query record */) {
    SKD_FN(1408bf7a0);
    Struct_1408bf7a0* record = query;  // src: GUESS (medium) query record
    void* matcher = ((Struct_1408bf7a0_this*)this)->combatArea;  // src: GUESS (medium) matcher object at +0x208
    // retail: xorps xmm2,xmm2 (third argument = 0.0f)
    if ((*(bool (**)(void*, void*, float))(*(char**)matcher + 0x30))(matcher, &record->unk18, 0.0f)) {
        ((Struct_1408bf7a0_this*)this)->goalX = record->unk18;
        ((Struct_1408bf7a0_this*)this)->goalY = record->unk1C;
        ((Struct_1408bf7a0_this*)this)->unk218 = record->unk20;
        return 1;
    }
    // cached set at +0x1E8/+0x1F0 is compared against the record key
    if (record->unk08 == ((Struct_1408bf7a0_this*)this)->targetNavmesh &&
        record->unk10 == ((Struct_1408bf7a0_this*)this)->targetTriangle) {
        ((Struct_1408bf7a0_this*)this)->goalX = ((Struct_1408bf7a0_this*)this)->targetX;
        ((Struct_1408bf7a0_this*)this)->goalY = *(int32_t*)&this->unk1FC;
        ((Struct_1408bf7a0_this*)this)->unk218 = ((Struct_1408bf7a0_this*)this)->unk200;
        return 1;
    }
    return 0;
}

namespace {
// the reference held at +0x208: dropping it deletes the object when it was the last one
struct SharedRef_1408bf860 {
    NiRefObject* obj;
    ~SharedRef_1408bf860() {
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            obj->DeleteThis();
    }
};
// the base-class part of the destructor
struct BaseChain_1408bf860 {
    CombatNavmeshSearchT* self;
    ~BaseChain_1408bf860() { CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)self); }
};
// bit 0 of flags frees the 0x230-byte object once the base-class part has run
struct FreeAfterBase_1408bf860 {
    CombatNavmeshSearchT* self;
    unsigned int flags;
    ~FreeAfterBase_1408bf860() {
        if (flags & 1)
            operator_delete_sized(self, 0x230);
    }
};
}

// sub_1408bf860  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.67)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bf860);
    {
        // the shared object at +0x208 is released first
        SharedRef_1408bf860 shared{ (NiRefObject*)((Struct_1408bf7a0_this*)this)->combatArea };  // src: GUESS (medium)
    }
    // the base part runs first, then the optional free; each guard ends its own scope
    {
        FreeAfterBase_1408bf860 freeing{ this, flags };
        {
            BaseChain_1408bf860 base{ this };
        }
    }
    return this;
}

// sub_1408c15b0  name: CombatNavmeshSearchT::CombatNavmeshSearchT  // src: GUESS (confidence: medium) (Calls base ctor CombatNavmeshSearch::CombatNavmeshSearch, sets fields and vtable, returns this)
// sub_1408c15b0: CombatNavmeshSearch<ExitWater,Standard> ctor-init; sets fields, vtbl, probes goal, calls sub_1408e4420.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_1408c15b0(void* baseCtorArg2 /* src: GUESS (low) */, void* baseCtorArg3 /* src: GUESS (low) */) {
    SKD_FN(1408c15b0);
    ((CombatNavmeshSearch*)this)->Construct(baseCtorArg2, (long long*)baseCtorArg3);  // base ctor call (src: GUESS (low))
    ((Struct_1408c15b0_this*)this)->search = 0;
    ((Struct_1408c15b0_this*)this)->positionX = NiPoint3_ZERO;
    this->unk1F4 = g_HighProcessData_ctor_float;
    ((Struct_1408c15b0_this*)this)->positionZ = g_HighProcessData_ctor_float_2;
    ((Struct_1408c15b0_this*)this)->searchPolicy = 0;
    ((Struct_1408c15b0_this*)this)->unk208 = 0;
    ((Struct_1408c15b0_this*)this)->unk20B = 0;
    *(void**)this = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyExitWater_CombatPathin_vftable;  // install derived vtable
    void* goal = (void*)this->request;  // goal: probe target stored at +0x168
    if (!(*(unsigned char (**)(void*, void*))(*(char**)goal + 0x38))(goal, this)) {
        this->state = 2;
    }
    *(void**)&((Struct_1408c15b0_this*)this)->search = this;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_1408c15b0_this*)this)->searchPolicy, this);  // src: GUESS (low)
    return this;  // ctor returns this (src: GUESS (low))
}

// sub_1408c1670  name: CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_1408c1670(void* initData /* src: GUESS (low) (passed through to base ctor) */, long long* initOut /* src: GUESS (low) (passed through to base ctor) */) {
    SKD_FN(1408c1670);
    try {
        ((CombatNavmeshSearch*)this)->Construct(initData, initOut);
        CombatNavmeshSearchT* s = this;  // src: GUESS (medium) (alias of this for byte offsets)
        long long z = 0;  // src: GUESS (low) (zero value used for tail fields)
        // zero the tail fields of the object
        (*(long long*)&s->unk1F8) = z;
        (((Struct_1408c1670_s*)s)->unk200) = z;
        (((Struct_1408c1670_s*)s)->unk208) = z;
        (((Struct_1408c1670_s*)s)->unk210) = z;
        (((Struct_1408c1670_s*)s)->unk218) = z;
        (((Struct_1408c1670_s*)s)->searchPolicy) = z;
        (((Struct_1408c1670_s*)s)->unk228) = z;
        (((Struct_1408c1670_s*)s)->unk22B) = z;
        (*(void**)s) = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyReturnToCombatArea_Com_vftable;  // set vtable
        char* obj = (char*)s->request;  // src: GUESS (medium) (object held at +0x168)
        // virtual check on the held object (slot 0x38)
        unsigned char r = (*(unsigned char (**)(void*, void*))(*(char**)obj + 0x38))(obj, s);  // src: GUESS (low) (check result)
        if (!r)
            s->state = 2;
        sub_1408e3eb0((char*)&(*(unsigned char(*)[16])(&s->goalPolicy)), (char*)s);
        Struct_1408c1670_o* o = (Struct_1408c1670_o*)s->builder;  // src: GUESS (low) (intermediate holder)
        Struct_1408c1670_q* q = o->pathParameters;  // src: GUESS (low) (inner holder)
        q->isCombatSearch = 1;
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&(((Struct_1408c1670_s*)s)->searchPolicy), s);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1408ca150  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
void* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicySearchWander(float* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    SKD_FN(1408ca150);
    BSNavmesh* obj = *(BSNavmesh**)arStartNode;  // src: GUESS (medium)
    int id = obj->QNavmeshID();  // src: GUESS (medium)
    // Distance between ref's position and the stored point at this+0x1f8..0x200.
    float dz = arStartNode[6] - ((Struct_14085d460_this*)this)->goalZ;  // src: GUESS (medium)
    float dy = arStartNode[5] - this->unk1FC;  // src: GUESS (medium)
    float dx = arStartNode[4] - ((Struct_14085d460_this*)this)->goalX;  // src: GUESS (medium)
    float sqDist = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sqDist)));  // src: GUESS (medium)
    unsigned key = ((unsigned)id << 16) | ((CombatNavSearchSource*)arStartNode)->navNodeIndex;  // src: GUESS (medium) [retyped member CombatNavSearchSource: GUESS (confidence: medium), read off the code]
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)arStartNode, afCost, dist);  // src: GUESS (medium)
    // Cache the first result in this+0x128; later calls keep the existing value.
    if (!this->startAStarNode)
        *(void**)&this->startAStarNode = result;
    return result;
}

// sub_1408ca200  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PA..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
char* CombatNavmeshSearchT::AddNode(Struct_1408ca200* src /* src: GUESS (medium) */, char* payload /* src: GUESS (low) */, char* entry /* src: GUESS (medium) */, float weight /* src: GUESS (low) */) {
    SKD_FN(1408ca200);
    float distScore = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408bec50_this*)this)->searchPolicy), entry + 8, (Struct_1404e9880*)src);  // src: GUESS (medium)
    float scaledDist = distScore * weight;  // src: GUESS (medium)
    float prio = *(float*)entry + scaledDist;  // src: GUESS (medium)
    void* srcObj = src->unk00;  // src: GUESS (medium)
    // virtual call on the source object; slot 1 returns its type id
    int srcType = ((int (*)(void*))(*(BSNavmesh_vtbl**)srcObj)->QNavmeshID)(srcObj);  // src: GUESS (low)
    // position deltas between the source record and the cached position in this
    float dx = src->unk14 - this->unk1FC;  // src: GUESS (medium)
    float dy = src->unk10 - ((Struct_1408bec50_this*)this)->goalX;  // src: GUESS (medium)
    float dz = src->unk18 - ((Struct_1408bec50_this*)this)->goalZ;  // src: GUESS (medium)
    unsigned int key = ((unsigned int)srcType << 16) | src->unk08;  // src: GUESS (low)
    float sqDist = ((dy * dy) + (dx * dx)) + (dz * dz);  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sqDist)));  // src: GUESS (medium)
    CombatNavmeshSearchNode* hit = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)src, prio, dist);  // src: GUESS (medium)
    if (hit) {
        // fill the result record only when the lookup succeeded
        hit->parent = entry;
        hit->cost = *(unsigned long long*)payload;
        hit->flags = ((Struct_1408bec50_srcData*)payload)->flags;
        hit->heapIndex = ((Struct_1408bec50_srcData*)payload)->heapIndex;
    }
    return (char*)hit;  // src: GUESS (low)
}

// sub_1408ca300  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408ca300: state-machine step on object at +0x1e0 state word; returns bool (AL)
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_88c2d0.cpp)
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicySearchWander() {
    SKD_FN(1408ca300);
    return CombatNavmeshSearch_Advance(this);
}

// sub_1408ca3f0  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408ca3f0: returns obj+0x1e8 when sub_1408cfb00() == expected and obj != NULL, else NULL.
char* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicySearchWander(int expected /* src: GUESS (medium) */) {
    SKD_FN(1408ca3f0);
    if (CombatPathingGoalPolicySearchWander_GetClassType() != expected)
        return 0;
    return this ? (char*)((Struct_140889b60_this*)this)->goalPolicy : 0;
}

namespace {
// the search policy is a second base of the search object, so the cast keeps a null object null
struct NavSearchPolicyBase { void* vtbl; };
struct NavSearchPrefix_220 { unsigned char unk00[0x220]; };
struct NavSearchWithPolicy_220 : NavSearchPrefix_220, NavSearchPolicyBase {};
}

// sub_1408ca440  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (?GetSearchPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingSearchPolicy@@I@Z, matched by vtable slot 0x7 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408ca440: if sub_140861130() == a2 return a1 ? a1+0x220 : 0; else return 0
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
void* CombatNavmeshSearchT::GetSearchPolicy(unsigned int expected /* src: GUESS (medium) */) {
    SKD_FN(1408ca440);
    return (CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expected)
        ? (void*)static_cast<NavSearchPolicyBase*>((NavSearchWithPolicy_220*)this) : 0;
}

// sub_1408cac20  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::IsGoalNode  // src: LE_MAP (?IsGoalNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cac20: distance-threshold test with hash-table lookup; returns (result==1), may latch candidate into search+0x1d0
unsigned int CombatNavmeshSearchT::IsGoalNode(CombatNavmeshSearchCandidate* candidate /* src: GUESS (low) */) {
    SKD_FN(1408cac20);
    CombatNavmeshSearchCandidate* cand = candidate;  // src: GUESS (low)
    int verdict = 0;  // src: GUESS (medium)
    float* goal = *(float**)(((Struct_1408cac20_this*)this)->ownerSearch + 0x168);  // src: GUESS (medium)
    float dy = cand->pos.y - goal[5];  // src: GUESS (medium)
    float dx = cand->pos.x - goal[4];  // src: GUESS (medium)
    float dz = cand->pos.z - goal[6];  // src: GUESS (medium)
    float thr = fCombatSearchWanderDistance * fCombatSearchWanderDistance;  // src: GUESS (medium)
    float sum = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium)
    if (sum > thr) {
        // Candidate is beyond the threshold: look it up in the claimed-table before deciding.
        Struct_1408cac20_hashTable* hashTable = ((Struct_1408cac20_this*)this)->claimedTable;  // src: GUESS (low)
        if (!hashTable)
            goto LABEL_12;
        unsigned short rel = cand->navTriangleIndex;  // src: GUESS (low)
        BSNavmesh* provider = cand->target;  // src: GUESS (low)
        unsigned key = ((unsigned (*)(void*, void*, float*, int))(*(BSNavmesh_vtbl**)provider)->QNavmeshID)(provider, candidate, goal, 0);  // src: GUESS (medium)
        unsigned hashed;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&hashed, key);
        char* bucketArr = hashTable->bucketArr;  // src: GUESS (low)
        if (!bucketArr)
            goto LABEL_10;
        Struct_1408cac20_node* node = (Struct_1408cac20_node*)(bucketArr + 0x10 * (unsigned long long)(hashed & (hashTable->capacity - 1)));  // src: GUESS (low)
        if (!node->next)
            goto LABEL_10;
        while (node->key != key) {
            node = (Struct_1408cac20_node*)node->next;
            if ((char*)node == hashTable->sentinel)
                goto LABEL_10;
        }
        {
            unsigned idx = node->baseIndex + (unsigned)rel;  // src: GUESS (low)
            if (idx < hashTable->claimCount && *(char*)(hashTable->claimFlags + idx) != 0x7f)
                goto LABEL_12;
        }
    LABEL_10:
        verdict = 2;
        if (!this->alternateGoalNode)
            *(void**)&this->alternateGoalNode = candidate;
    } else {
        goto DONE;
    }
    goto DONE;
LABEL_12:
    verdict = 1;
DONE:
    return (unsigned int)(bool)(verdict == 1);
}

// sub_1408cad50  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cad50: conditional teardown of object at this+0x1e8 and this, optional sized free (0x230), returns this
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicySearchWander(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1408cad50);
    CombatPathingGoalPolicySearchWander_dtor(((Struct_140889b60_this*)this)->goalPolicy);  // src: GUESS (low)
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    // bit 0 of the flag requests a sized free of the object (size 0x230)
    if (freeSelf & 1)
        operator_delete_sized(this, 0x230);
    return this;  // src: GUESS (low)
}

// sub_1408cada0  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
long long CombatNavmeshSearchT::AddStartNode(char** arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    SKD_FN(1408cada0);
    BSNavmesh* item = (BSNavmesh*)*arStartNode;  // src: GUESS (low)
    int hi = item->QNavmeshID();  // src: GUESS (low)
    unsigned int key = ((unsigned int)hi << 16) | ((Struct_14085d510_target*)arStartNode)->triangleIndex;  // src: GUESS (low)
    float refX = ((Struct_1408bed50_this*)this)->targetX;  // src: GUESS (low)
    float extra;  // src: GUESS (low)
    if (refX == NiPoint3_ZERO && g_HighProcessData_ctor_float == ((Struct_1408bed50_this*)this)->targetY && g_HighProcessData_ctor_float_2 == ((Struct_1408bed50_this*)this)->targetZ) {
        extra = 0.0f;
    } else {
        // distance from cached reference point to target
        float dz = ((Struct_14085d510_target*)arStartNode)->locationZ - ((Struct_1408bed50_this*)this)->targetZ;  // src: GUESS (low)
        float dy = ((Struct_14085d510_target*)arStartNode)->locationX - refX;  // src: GUESS (low)
        float dx = ((Struct_14085d510_target*)arStartNode)->locationY - ((Struct_1408bed50_this*)this)->targetY;  // src: GUESS (low)
        float sum = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (low)
        extra = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));
    }
    long long result = (long long)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)arStartNode, afCost, extra);  // src: GUESS (low)
    // cache the first result at +0x128
    if ((long long)this->startAStarNode == 0)
        this->startAStarNode = result;
    return result;
}

// sub_1408cae80  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@M@Z, matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cae80: computes priority/distance from a2 record, calls sub_1404e9880 to insert, fills result record from a3.
void* CombatNavmeshSearchT::AddNode(Struct_1408cae80* record /* src: GUESS (medium) */, char* resultSrc /* src: GUESS (low) */, float* node /* src: GUESS (low) */, float weight /* src: GUESS (low) */) {
    SKD_FN(1408cae80);
    float dist = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408cae80_this*)this)->searchPolicy), (char*)((Struct_1408889b0_costPtr*)node)->nodeData, (Struct_1404e9880*)record);  // src: GUESS (low)
    float prio = dist * weight + *node;  // src: GUESS (low)
    void* obj = record->unk00;  // src: GUESS (medium)
    int typeId = (*(int (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (low)
    unsigned int key = ((unsigned int)typeId << 16) | record->unk08;  // src: GUESS (low)
    float refX = ((Struct_1408cae80_this*)this)->goalX;  // src: GUESS (low)
    float distSq;  // src: GUESS (low)
    // goal point equal to the reference point: distance is zero, skip the sqrt
    if (refX == NiPoint3_ZERO &&
        g_HighProcessData_ctor_float == ((Struct_1408cae80_this*)this)->goalY &&
        g_HighProcessData_ctor_float_2 == ((Struct_1408cae80_this*)this)->goalZ) {
        distSq = 0.0f;
    } else {
        float dz = record->unk18 - ((Struct_1408cae80_this*)this)->goalZ;  // src: GUESS (low)
        float dy = record->unk14 - ((Struct_1408cae80_this*)this)->goalY;  // src: GUESS (low)
        float dx = record->unk10 - refX;  // src: GUESS (low)
        float s = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (low)
        distSq = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
    }
    CombatNavmeshSearchNode* ins = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)record, prio, distSq);  // src: GUESS (low) [retyped member CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    if (ins) {
        // fill the inserted entry from the source record
        ins->parent = node;
        ins->cost = *(long long*)resultSrc;
        ins->flags = ((Struct_1408bec50_srcData*)resultSrc)->flags;
        ins->heapIndex = ((Struct_1408bec50_srcData*)resultSrc)->heapIndex;
    }
    return ins;  // src: GUESS (low)
}

// sub_1408cafa0  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (?Search@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAE_NXZ, matched by vtable slot 0x5 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cafa0: state update on self (+0x1e0) driven by vtable probes at +0x168
// body: MUDCRAB (skyrim/ai/combat/CombatNavmeshSearchT_88c2d0.cpp)
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicySearch() {
    SKD_FN(1408cafa0);
    return CombatNavmeshSearch_Advance(this);
}

// sub_1408cb090  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cb090: returns a1+0x1E8 if sub_1408cfa70(a1)==a2 and a1 non-null, else 0
char* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicySearch(unsigned int expectedId /* src: GUESS (low) */) {
    SKD_FN(1408cb090);
    if (CombatPathingGoalPolicySearch_GetClassType(this) != expectedId)
        return 0;
    char* fieldPtr = (char*)((Struct_140889b60_this*)this)->goalPolicy;  // src: GUESS (medium)
    if (!this)
        return 0;
    return fieldPtr;  // src: GUESS (low)
}

// sub_1408cb0e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (?GetSearchPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingSearchPolicy@@I@Z, matched by vtable slot 0x7 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
long long CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicySearch(int expectedValue /* src: GUESS (low) */) {
    SKD_FN(1408cb0e0);
    return CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expectedValue ? (this ? (long long)this + 0x230 : 0) : 0;
}

// sub_1408cb130  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@MAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriL..., matched by vtable slot 0x1 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408cb130: ported from the near-twin sub_1408a2930 by port_8cb130.py (filter at a1+0x230, distance heuristic).
// sub_1408cb130: CombatNavmeshSearchT node expansion, the twin of sub_1408a35b0: edge filter / cost object at
// self+0x200 (0x1F0 there) and the new node's heuristic from sub_1408ee680(self+0x1E8 sphere, node+8).
char CombatNavmeshSearchT::GetNodeConnections_CombatPathingGoalPolicySearch(char* curNode /* src: GUESS (medium) */, uint32_t* outList /* src: GUESS (low) */) {
    SKD_FN(1408cb130);
    ScopedScrapArray neighbors;

    Struct_140889c80_prevNode* prevNode = ((Struct_140889c80_curNode*)curNode)->parent;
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
    Opaque_1408cb130_savedPrevMesh* savedPrevMesh = (Opaque_1408cb130_savedPrevMesh*)prevMesh;

    uint32_t fltMaxBits = 0x7F7FFFFF;
    float fltMax = *(float*)&fltMaxBits;
    uint32_t oneThirdBits = 0x3EAAAA9F;  // 0.33333299f
    float oneThird = *(float*)&oneThirdBits;
    uint32_t epsBits = 0x38D1B717;  // 0.000099999997f
    float eps = *(float*)&epsBits;

    Struct_14085d510_target* curInfo = (Struct_14085d510_target*)(curNode + 8);

    for (uint32_t i = 0; i < 3; ++i) {
        TriEdgeRef edgeRef;
        edgeRef.mesh = *(void**)curInfo;
        edgeRef.tri = curInfo->triangleIndex;
        edgeRef.edge = i;

        TriEdgeRef adjRef;
        if (BSNavmesh_GetMatchingEdge_e0100((char*)&edgeRef, (char*)&adjRef)) {
            CombatNavmeshSearchT* adjMesh = (CombatNavmeshSearchT*)adjRef.mesh;
            uint16_t adjTri = adjRef.tri;
            if (prevMesh != adjMesh || (uint16_t)prevTri != adjTri) {
                uint16_t* triData = (uint16_t*)((char*)adjMesh->triangles + ((size_t)adjTri << 4));
                float* verts = (float*)adjMesh->unk10;
                size_t vtxOffset0 = 3 * (size_t)triData[0];  // src: GUESS (confidence: high)
                size_t vtxOffset1 = 3 * (size_t)triData[1];  // src: GUESS (confidence: high)
                size_t vtxOffset2 = 3 * (size_t)triData[2];  // src: GUESS (confidence: high)

                float cx = (verts[vtxOffset0] + verts[vtxOffset1] + verts[vtxOffset2]) * oneThird;
                float cy = (verts[vtxOffset1 + 1] + verts[vtxOffset0 + 1] + verts[vtxOffset2 + 1]) * oneThird;
                float cz = (verts[vtxOffset1 + 2] + verts[vtxOffset0 + 2] + verts[vtxOffset2 + 2]) * oneThird;

                float* bounds = (float*)this->request;
                float maxR = bounds[0x42];
                float centerOffsetX = cx - bounds[4];
                float centerOffsetY = cy - bounds[5];
                float centerOffsetZ = cz - bounds[6];
                if (maxR >= fltMax || (centerOffsetX * centerOffsetX + centerOffsetY * centerOffsetY + centerOffsetZ * centerOffsetZ) <= (maxR * maxR)) {
                    CombatNavmeshSearchFilter* blockedArr = (CombatNavmeshSearchFilter*)*(char**)&this->blockedEdges;
                    bool isBlocked = false;
                    if (blockedArr) {
                        uint32_t foundIdx = 0xFFFFFFFF;
                        uint32_t count = blockedArr->count;
                        if (count) {
                            TriEdgeRef* items = (TriEdgeRef*)blockedArr->data;
                            uint32_t idx = 0;
                            do {
                                if (foundIdx != 0xFFFFFFFF) {
                                    isBlocked = true;
                                    break;
                                }
                                bool match = (items[idx].mesh == edgeRef.mesh &&
                                              items[idx].tri == edgeRef.tri &&
                                              items[idx].edge == edgeRef.edge);
                                foundIdx = match ? idx : 0xFFFFFFFF;
                                ++idx;
                            } while (idx < count);
                            if (foundIdx != 0xFFFFFFFF) {
                                isBlocked = true;
                            }
                        }
                    }

                    if (!isBlocked) {
                        if (CombatPathingSearchPolicyStandard_CanCrossEdge((char*)&((Struct_1408cb130_this*)this)->searchPolicy, (char*)&edgeRef, (char*)&adjRef)) {
                            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};
                            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};
                            ((BSNavmesh*)adjRef.mesh)->GetEdgeVertices(adjRef.tri, adjRef.edge, &edgeStart, &edgeEnd);

                            float ex = edgeEnd.x - edgeStart.x;
                            float ey = edgeEnd.y - edgeStart.y;
                            float ez = edgeEnd.z - edgeStart.z;

                            float lenSq = ex * ex + ey * ey + ez * ez;
                            float denom = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(lenSq), _mm_set_ss(eps)));

                            float vx = curInfo->locationX - edgeStart.x;
                            float vy = curInfo->locationY - edgeStart.y;
                            float vz = curInfo->locationZ - edgeStart.z;

                            float t = (vx * ex + ey * vy + ez * vz) / denom;
                            t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
                            t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(1.0f)));

                            float px = edgeStart.x + t * ex;
                            float py = edgeStart.y + t * ey;
                            float pz = edgeStart.z + t * ez;

                            float pull = fCombatPathingLocationCenterOffsetMult;
                            float nx = (cx - px) * pull + px;
                            float ny = (cy - py) * pull + py;
                            float nz = (cz - pz) * pull + pz;

                            float* bounds2 = (float*)this->request;
                            float limitRadius = bounds2[0x2B];
                            float bx = bounds2[0x28] - nx;
                            float by = bounds2[0x29] - ny;
                            float bz = bounds2[0x2A] - nz;

                            if (limitRadius == fltMax || limitRadius <= 0.0f || (bx * bx + by * by + bz * bz) <= (limitRadius * limitRadius)) {
                                TriEdgeRef srcCopy;
                                srcCopy.mesh = edgeRef.mesh;
                                srcCopy.tri = edgeRef.tri;
                                srcCopy.edge = edgeRef.edge;

                                TriPortalNode nodeCopy;
                                nodeCopy.mesh = adjMesh;
                                nodeCopy.tri = adjTri;
                                nodeCopy.x = nx;
                                nodeCopy.y = ny;
                                nodeCopy.z = nz;

                                CombatNavmeshSearchT_AddNode_5efd0((char*)&neighbors.arr, (char*)&nodeCopy, (char*)&srcCopy);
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
    if (neighbors.arr.size > 0) {
        do {
            NeighborEntry* entry = (NeighborEntry*)(neighbors.arr.data + (size_t)idx * 0x38);
            float stepCost = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408cb130_this*)this)->searchPolicy), curNode + 8, (Struct_1404e9880*)entry);
            if (stepCost < fltMax) {
                float totalCost = stepCost + *(float*)curNode;
                uint32_t meshId = ((BSNavmesh*)entry->mesh)->QNavmeshID();
                uint64_t key = (meshId << 16) | entry->tri;
                long long keyLocal = key;

                uint32_t hashVal;
                BSCRC32_CRC_8Bytes(&hashVal, (uint32_t)key);

                char* table = (char*)(*(void**)&this->nodeMapEntries);
                Struct_140889c80_node* node = nullptr;
                int state = 0;
                if (table) {
                    uint32_t mask = this->nodeMapCapacity - 1;
                    Struct_140889c80_slot* slot = (Struct_140889c80_slot*)(table + (size_t)(hashVal & mask) * 0x18);
                    if (slot->next != nullptr) {
                        char* endSentinel = (char*)(*(void**)&this->nodeMapSentinel);
                        while (true) {
                            if (slot->key == key) {
                                node = slot->node;
                                if (node->totalCost > totalCost) {
                                    char** prevPtr = (char**)node->link;
                                    if (prevPtr) {
                                        *prevPtr = (char*)node->nextLink;
                                    }
                                    NavSearchNodePage* nextPtr = (NavSearchNodePage*)node->nextLink;
                                    if (nextPtr) {
                                        *(char**)&nextPtr->prevLink = (char*)node->link;
                                    }
                                    node->link = nullptr;
                                    node->nextLink = nullptr;
                                    node->totalCost = totalCost;
                                    state = 1;
                                } else {
                                    state = 2;
                                }
                                goto found_in_table;
                            }
                            slot = (Struct_140889c80_slot*)slot->next;
                            if ((char*)slot == endSentinel) {
                                break;
                            }
                        }
                    }
                }

                node = (Struct_140889c80_node*)PagePool_Allocate((char*)&this->nodeHeap);
                *(uint32_t*)&node->hVal = 0;
                *(uint64_t*)&node->positionX = 0;
                *(uint32_t*)&node->positionZ = 0;
                node->parent = 0;
                node->link = 0;
                node->nextLink = 0;
                {
                    NavSearchNodePage* nodeLocal = (NavSearchNodePage*)node;
                    node->key = key;
                    node->totalCost = totalCost;
                    ((void (*)(void*, long long*, long long*, void*))BSTScatterTable_InsertOrAssign_e8cf0)(
                        ((Struct_1408cb130_this*)this)->nodeMap, &keyLocal, (long long*)&nodeLocal, &savedPrevTri);
                }
                state = 0;

            found_in_table:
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
                    {
                        SmallAllocFunctor func(outList);
                        uint32_t cap = *outList & 0x7FFFFFFFu;
                        allocIdx = BSTArrayBase_AddUninitialized(outList + 8, &func.base, cap, 8);
                    }
                } else {
                    node->navmesh = entry->mesh;
                    node->tri = entry->tri;
                    float ex = entry->x;
                    node->positionX = ex;
                    float ey = entry->y;
                    node->positionY = ey;
                    float ez = entry->z;
                    node->positionZ = ez;

                    {
                        // retail +0x651 .. +0x6b5: 0 when the goal is the "none" vector, else the distance to it
                        float gx = ((Struct_1408cb130_this*)this)->goalX;
                        float hv;
                        if (gx == NiPoint3_ZERO && g_HighProcessData_ctor_float == ((Struct_1408cb130_this*)this)->goalY &&
                            g_HighProcessData_ctor_float_2 == ((Struct_1408cb130_this*)this)->goalZ) {
                            hv = 0.0f;
                        } else {
                            float hz = ez - ((Struct_1408cb130_this*)this)->goalZ;
                            float hy = ey - ((Struct_1408cb130_this*)this)->goalY;
                            float hx = ex - gx;
                            hv = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((hx * hx + hy * hy) + hz * hz)));
                        }
                        node->hVal = hv;
                    }
                    node->fromNavmesh = entry->srcMesh;
                    node->fromTriangle = entry->srcTri;
                    node->edge = entry->srcEdge;
                    {
                        SmallAllocFunctor func(outList);
                        uint32_t cap = *outList & 0x7FFFFFFFu;
                        allocIdx = BSTArrayBase_AddUninitialized(outList + 8, &func.base, cap, 8);
                    }
                }

                if (allocIdx != 0xFFFFFFFF) {
                    char** dataPtr = (char**)(outList + 2);
                    if ((int32_t)*outList >= 0) {
                        dataPtr = (char**)((Struct_140889c80_openList*)outList)->entries;
                    }
                    dataPtr[allocIdx] = (char*)node;
                }
            }
        next_iter:
            ++idx;
        } while (idx < neighbors.arr.size);
    }

    return 1;
}

// sub_1408cba50  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@)
// sub_1408cba50: scalar deleting dtor (member dtor at +0x1e8, base dtor, optional sized free 0x240)
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicySearch(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408cba50);
    // member at +0x1e8 is destroyed first, then the base dtor runs
    CombatPathingGoalPolicySearch_dtor(((Struct_140889b60_this*)this)->goalPolicy);  // src: GUESS (low)
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    // bit 0 of the flag selects the sized delete (0x240 bytes)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x240);
    return this;  // src: GUESS (low)
}

// sub_1408ce1e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_CombatPathingGoalPolicySearch(void* owner /* src: GUESS (low) */, long long* initData /* src: GUESS (low) */) {
    SKD_FN(1408ce1e0);
    try {
        ((CombatNavmeshSearch*)this)->Construct(owner, initData);  // src: GUESS (low)
        CombatPathingRequestGeneric_ctor(((Struct_1408ce1e0_this*)this)->goalPolicy);
        ((Struct_1408ce1e0_this*)this)->searchPolicy = 0;
        ((Struct_1408ce1e0_this*)this)->unk238 = 0;
        ((Struct_1408ce1e0_this*)this)->unk23B = 0;
        // reset vtable pointer to this class's vtable
        *(void**)this = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicySearch_CombatPathingSe_vftable;
        char* obj = (char*)this->request;  // src: GUESS (low)
        // query on the linked object; a false result sets state 2
        if (!(*(unsigned char (**)(void*, void*))(*(char**)obj + 0x38))(obj, this))
            this->state = 2;
        CombatPathingGoalPolicySearch_Setup(((Struct_1408ce1e0_this*)this)->goalPolicy, this);  // src: GUESS (low)
        CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_1408ce1e0_this*)this)->searchPolicy, this);  // src: GUESS (low)
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408ce290  name: CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::CombatNavmeshSearchT<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>  // src: LE_MAP (??0?$CombatNavmeshSearchT@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor for a navmesh search object: zero-initialises fields, sets the vtable, runs a virtual check and two sub-initialisers, returns this.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_1408ce290(void* parent /* src: GUESS (low) */, long long* initParams /* src: GUESS (low) */) {
    SKD_FN(1408ce290);
    try {
        ((CombatNavmeshSearch*)this)->Construct(parent, initParams);
    } catch (...) {
        throw;
    }
    ((Struct_1408ce290_this*)this)->goalPolicy = 0;
    ((Struct_1408ce290_this*)this)->unk1F0 = 0;
    ((Struct_1408ce290_this*)this)->unk1F8 = 0;
    ((Struct_1408ce290_this*)this)->unk200 = 0;
    ((Struct_1408ce290_this*)this)->unk208 = 0;
    ((Struct_1408ce290_this*)this)->searchPolicy = 0;
    ((Struct_1408ce290_this*)this)->unk228 = 0;
    ((Struct_1408ce290_this*)this)->unk22B = 0;
    *(void**)this = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicySearchWander_CombatPat_vftable;  // install vtable
    void* obj = (void*)this->request;  // src: GUESS (low) - sub-object at +0x168
    if (!(*(bool (**)(void*, void*))(*(char**)obj + 0x38))(obj, this))  // virtual check, slot 0x38
        this->state = 2;
    CombatPathingGoalPolicySearchWander_Setup(&((Struct_1408ce290_this*)this)->goalPolicy, this);  // src: GUESS (low)
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_1408ce290_this*)this)->searchPolicy, this);  // src: GUESS (low)
    return this;
}

// sub_1408d23d0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (?AddStartNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@M@Z, matched by vtable slot 0x3 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408d23d0: builds a 32-bit key from a vtable query and a word field, calls two helpers, and caches the first result at self+0x128.
void* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyFindCover(unsigned short* arStartNode /* name src: FO4_PDB */, float afCost /* name src: FO4_PDB */) {
    SKD_FN(1408d23d0);
    BSNavmesh* obj = *(BSNavmesh**)arStartNode;  // src: GUESS (low)
    unsigned int hiWord = obj->QNavmeshID();  // src: GUESS (low)
    unsigned int key = (hiWord << 16) | arStartNode[4];  // src: GUESS (low)
    float extraVal = ComputeSphericalShellDistance((char**)&((Struct_1408a3320_this*)this)->coverSearch, (const float*)arStartNode);  // src: GUESS (low)
    float* result = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)arStartNode, afCost, extraVal);  // src: GUESS (medium)
    // cache the first result only once
    if (!this->startAStarNode)
        *(void**)&this->startAStarNode = result;
    return result;
}

// sub_1408d2450  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (?AddNode@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@..., matched by vtable slot 0x4 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408d2450: computes priority from two callees and, if sub_1404e9880 returns a record, fills its fields from a3/a4.
float* CombatNavmeshSearchT::AddNode(unsigned short* target /* src: GUESS (low) */, Struct_1408d2450* info /* src: GUESS (low) */, float* base /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(1408d2450);  // CombatNavmeshSearchT::AddNode
    float weight = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408d2450_this*)this)->searchPolicy), (char*)(base + 2), (Struct_1404e9880*)target);  // src: GUESS (low)
    float scaled = weight * scale;  // src: GUESS (medium)
    float baseVal = *base;  // src: GUESS (medium)
    unsigned int packed_key = ((*(unsigned int (**)(void*))(**(char***)target + 8))(*(void**)target) << 0x10) | ((Struct_140896bd0_request*)target)->triangleIndex;  // src: GUESS (medium)
    float extra = ComputeSphericalShellDistance(&((Struct_1408d2450_this*)this)->goalShell, (const float*)target);  // src: GUESS (medium)
    float prio = baseVal + scaled;  // src: GUESS (medium)
    float* record = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, packed_key, (CombatNavSearchSource*)target, prio, extra);  // src: GUESS (high)
    if (record) {
        // Fill the returned record from the caller-supplied info and base.
        ((Struct_1408d2450_record*)record)->parent = base;
        ((Struct_1408d2450_record*)record)->cost = info->unk00;
        ((Struct_1408d2450_record*)record)->flags = info->unk08;
        ((Struct_1408d2450_record*)record)->heapIndex = info->unk10;
    }
    return record;  // src: GUESS (low)
}

namespace {
// What the search for cover reads and writes; src: GUESS (confidence: medium) (names from their use in Update_1408d2530)
struct CoverPoint {
    float x, y, z;
};
struct CoverPathPoint {
    unsigned char unknown00[0x10];
    CoverPoint position;  // 10
    unsigned char unknown1C[0x4];
};
static_assert(sizeof(CoverPathPoint) == 0x20, "CoverPathPoint layout");
struct CoverGoal {
    unsigned char unknown00[0x70];
    int32_t state;                      // 70
    CoverPoint position;                // 74
};
static_assert(offsetof(CoverGoal, position) == 0x74, "CoverGoal layout");
// The area a request allows: a ball. Without a radius, or with the largest float, there is no limit.
struct AllowedArea {
    CoverPoint center;
    float radius;

    __forceinline bool Excludes(const CoverPoint& point) const {
        if (radius == 3.402823466e+38f || !(radius > 0.0f))
            return false;
        float dx = center.x - point.x;
        float dy = center.y - point.y;
        float dz = center.z - point.z;
        return dy * dy + dx * dx + dz * dz > radius * radius;
    }
};
// Virtual functions 8 and 9 of CombatPathingRequest, which the shared header lists without a signature.
typedef bool RequestCheck(CombatPathingRequest* request, CombatNavmeshSearchT* search);
__forceinline bool CallCheck(CombatPathingRequest* request, int slot, CombatNavmeshSearchT* search) {
    return (*(RequestCheck***)request)[slot](request, search);
}
}

// sub_1408d2530  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// Looks for a path to cover and tells whether one was found and is still wanted. The last point of the path is moved to
// the cover itself; when that lies outside the area the request allows, the search fails.
bool CombatNavmeshSearchT::Search_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d2530);
    const uint32_t kFound = 1;  // src: GUESS (confidence: medium)
    const uint32_t kFailed = 2;  // src: GUESS (confidence: medium)
    const int kCanUsePath = 8;  // virtual functions; src: GUESS (confidence: low)
    const int kStillValid = 9;
    const int kCoverFound = 0x10;  // src: GUESS (confidence: medium)

    CombatPathingRequest* request = (CombatPathingRequest*)this->request;
    CoverGoal* goal = (CoverGoal*)((Struct_1408a3160_this*)this)->goalPolicy;
    NavmeshPathResult* path = (NavmeshPathResult*)&this->nodeArray;

    if (this->state != kFailed) {
        bool found = false;
        this->RebuildPathSegments();
        if (CallCheck(request, kCanUsePath, this)) {
            found = AStarSearch_BuildPath((CombatNavmeshSearch*)this, path, (Struct_1404f01e0*)&this->linkArray, request->searchParameters.flags & 1);
            if (!found && this->alternateGoalNode) {
                // no path to the goal: take the one to the best node so far
                CombatNavmeshSearchT_FlattenHitList((long long)this, this->alternateGoalNode, (long long)path, (long long)&this->linkArray);
                found = true;
            }
        }
        if (found && this->nodeArraySize != 0 && goal->state == kCoverFound) {
            const CoverPoint cover = goal->position;
            if (this->nodeArraySize == 1)
                BSTScrapArray_Push_e9760((char*)path, (char*)this->nodeArrayData);
            if (((const AllowedArea*)request->restrictions.areaRestrictions)->Excludes(cover)) {
                found = false;
            } else {
                CoverPathPoint* points = (CoverPathPoint*)this->nodeArrayData;
                points[(uint32_t)this->nodeArraySize - 1].position = cover;
            }
        }
        this->state = found ? kFound : kFailed;
    }

    if (!CallCheck((CombatPathingRequest*)this->request, kStillValid, this))
        this->state = kFailed;
    CombatCoverSearch_StartedSearch((CombatCoverSearch*)((Struct_1408a3160_this*)this)->goalPolicy);
    return this->state != kFailed;
}

// sub_1408d2720  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (?GetGoalPolicy@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UAEPAVCombatPathingGoalPolicy@@I@Z, matched by vtable slot 0x6 of ?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@)
// sub_1408d2720: returns a1+0x1E8 (or 0) if sub_1408d71e0(a1)==a2, else 0
__int64 CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyFindCover(int expectedId /* src: GUESS (medium) */) {
    SKD_FN(1408d2720);
    char* subobject = (char*)((Struct_140889b60_this*)this)->goalPolicy;  // src: GUESS (medium) (embedded block at +0x1E8)
    if ((int)CombatPathingGoalPolicyFindCover_GetClassType(this) != expectedId)
        return 0;
    if (!this)
        return 0;
    return (__int64)subobject;
}

namespace {
struct NavSearchPrefix_1f0 { unsigned char unk00[0x1F0]; };
struct NavSearchWithPolicy_1f0 : NavSearchPrefix_1f0, NavSearchPolicyBase {};
}

// sub_1408d2770  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
__int64 CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyFindCover(int typeId /* src: GUESS (low) */) {
    SKD_FN(1408d2770);
    return (CombatNavmeshSearch_GetSearchPolicy() == (unsigned)typeId)
        ? (__int64)static_cast<NavSearchPolicyBase*>((NavSearchWithPolicy_1f0*)this) : 0;
}

namespace {
// the destructor of the class and its base, inlined into the deleting destructor
struct DtorBase1408d2f90 {
    ~DtorBase1408d2f90() {
        CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);
    }
};
struct FreeAfterDtor_1408d2f90 {
    CombatNavmeshSearchT* self;
    unsigned int flags;
    ~FreeAfterDtor_1408d2f90() {
        if (flags & 1)
            operator_delete_sized(self, 0x200);
    }
};
// the members are released first, then the base destructor runs
struct DtorBody1408d2f90 : DtorBase1408d2f90 {
    unsigned char _pad_0[0x1E8];
    NiRefObject* ref;  // 1E8  src: GUESS (medium)
    ~DtorBody1408d2f90() {
        // the reference at +0x1E8 is dropped before the base destructor runs
        NiRefObject* p = ref;
        if (p && _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
            p->DeleteThis();
    }
};
}

// sub_1408d2f90  name: CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: FO4_PDB (CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>::`scalar deleting destructor', vtinherit sim 0.67)
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyFindCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d2f90);
    {
        // bit 0 of flags frees the 0x200-byte object once the destructor has run
        FreeAfterDtor_1408d2f90 freeing{ this, flags };
        ((DtorBody1408d2f90*)this)->~DtorBody1408d2f90();
    }
    return this;
}

// sub_1408d6610  name: CombatNavmeshSearchT::CombatNavmeshSearchT  // src: GUESS (confidence: medium) (calls base ctor CombatNavmeshSearch::CombatNavmeshSearch, zeroes fields, sets its own vtable, folder)
// sub_1408d6610: CombatNavmeshSearch ctor - zero fields, set vtable, virtual init check, then sub_1408e4420.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_1408d6610(void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */) {
    SKD_FN(1408d6610);
    ((CombatNavmeshSearch*)this)->Construct(arg2, arg3);  // src: GUESS (low)
    ((Struct_1408d6610_this*)this)->goalPolicy = 0;
    ((Struct_1408d6610_this*)this)->searchPolicy = 0;
    ((Struct_1408d6610_this*)this)->unk1F8 = 0;
    this->unk1FB = 0;
    (*(void**)this) = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyFindCover_CombatPathin_vftable;
    void* obj = (void*)this->request;  // src: GUESS (low)
    // Virtual check at slot 0x38; on failure the state is marked as 2.
    if (!(*(unsigned char (**)(void*, void*))(*(char**)obj + 0x38))(obj, this))
        this->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)&((Struct_1408d6610_this*)this)->searchPolicy, this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e7270  name: CombatNavmeshSearchT::CombatNavmeshSearchT  // src: GUESS (confidence: medium) (calls base ctor sub_1408e1d60, zeroes fields, sets vtable, folder is CombatNavmeshSearchT)
// sub_1408e7270: CombatNavmeshSearch ctor tail: zero fields, set vtable, virtual check at +0x168, init +0x208 subobject.
CombatNavmeshSearchT* CombatNavmeshSearchT::Construct_1408e7270(void* arg2 /* src: GUESS (low) */, long long* arg3 /* src: GUESS (low) */) {
    SKD_FN(1408e7270);
    CombatNavmeshSearchT* self = this;
    ((CombatNavmeshSearch*)this)->Construct(arg2, arg3);
    ((Struct_1408e7270_self*)self)->unk1F8 = 0;
    ((Struct_1408e7270_self*)self)->unk200 = 0;
    ((Struct_1408e7270_self*)self)->searchPolicy = 0;
    ((Struct_1408e7270_self*)self)->unk210 = 0;
    ((Struct_1408e7270_self*)self)->unk213 = 0;
    *(void**)self = CombatNavmeshSearchT_CombatNavmeshSearchT_CombatPathingGoalPolicyLocation_CombatPathing_vftable;
    void* obj = (void*)self->request;  // src: GUESS (medium) (sub-object at +0x168 used for virtual check)
    unsigned char checkResult = (*(unsigned char (**)(void*, void*))(*(char**)obj + 0x38))(obj, this);  // src: GUESS (medium) (virtual check result)
    if (!checkResult)
        self->state = 2;
    CombatPathingSearchPolicyStandard_InitFromActor((CombatNavmeshSearchState*)((Struct_1408e7270_self_2*)self)->searchPolicy, this);
    return this;
}

// sub_1408e7550  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1408e7550: calls sub_140860940(a1); if (a2 & 1) sub_1415a743c(a1, 0x218); returns a1.
CombatNavmeshSearchT* CombatNavmeshSearchT::DeletingDtor_CombatPathingGoalPolicyLocation(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408e7550);
    CombatNavmeshSearchT_dtor((CombatNavmeshSearch*)this);  // src: GUESS (low)
    // Bit 0 set: release the 0x218-byte block after the base cleanup.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x218u);
    return this;  // src: GUESS (low)
}

// sub_1408e76e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::AddNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 12 of 13 other sourced functions in this slot have the name)
// sub_1408e76e0: compute scaled priority/distance, call sub_1404e9880, and fill the returned record.
float* CombatNavmeshSearchT::AddNode(float* pos /* src: GUESS (medium) */, Struct_1408e76e0* rec /* src: GUESS (medium) */, float* prio /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(1408e76e0);
    // Scale the lookup priority by the caller's factor before adding it to the base priority.
    float scaledPrio = CombatPathingSearchPolicyStandard_CalculateCost((CombatNavmeshSearchParams*)(&((Struct_1408e76e0_this*)this)->searchParams), (char*)(prio + 2), (Struct_1404e9880*)pos) * scale;  // src: GUESS (medium)
    float basePrio = *prio;  // src: GUESS (medium)
    void* obj = *(void**)pos;  // src: GUESS (high)
    int typeId = (*(int (**)(void*))(*(char**)obj + 8))(obj);  // src: GUESS (medium)
    float dy = pos[5] - this->unk1FC;  // src: GUESS (medium)
    float dx = pos[4] - ((Struct_1408e76e0_this*)this)->targetX;  // src: GUESS (medium)
    float dz = pos[6] - ((Struct_1408e76e0_this*)this)->targetZ;  // src: GUESS (medium)
    float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    // Lookup key: type id in the high bits, 16-bit field from pos+8 in the low bits.
    unsigned key = ((unsigned)typeId << 16) | ((Struct_140896bd0_request*)pos)->triangleIndex;  // src: GUESS (medium)
    CombatNavmeshSearchNode* result = (CombatNavmeshSearchNode*)CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)pos, basePrio + scaledPrio, dist);  // src: GUESS (medium) [retyped result -> CombatNavmeshSearchNode: GUESS (confidence: medium), read off the code]
    if (result) {
        // Record fields are filled from the input record and the priority source.
        result->parent = prio;
        result->cost = rec->unk00;
        result->flags = rec->unk08;
        result->heapIndex = rec->unk10;
    }
    return (float*)result;
}

// sub_1408e77e0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::AddStartNode  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
// sub_1408e77e0: compute (vcall index<<16 | word[4]) key and planar-distance priority, call sub_1404e9880, cache result at +0x128 if empty.
float* CombatNavmeshSearchT::AddStartNode_CombatPathingGoalPolicyLocation(float* target /* src: GUESS (low) */, float prio /* src: GUESS (medium) */) {
    SKD_FN(1408e77e0);
    // target's vtable slot 1 yields the vcall index used in the key
    int vcallIndex = ((BSNavmesh*)(*(void**)target))->QNavmeshID();  // src: GUESS (medium)
    float dz = target[6] - ((Struct_14085d460_this*)this)->goalZ;  // src: GUESS (medium)
    float dx = target[4] - ((Struct_14085d460_this*)this)->goalX;  // src: GUESS (medium)
    float dy = target[5] - this->unk1FC;  // src: GUESS (medium)
    unsigned int key = (unsigned int)((CombatNavSearchSource*)target)->navNodeIndex | ((unsigned int)vcallIndex << 16);  // src: GUESS (high) [retyped member CombatNavSearchSource: GUESS (confidence: medium), read off the code]
    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    float* cached = CombatNavmeshSearchT_UpdateOrAddNode((AStarSearch*)this, key, (CombatNavSearchSource*)target, prio, dist);  // src: GUESS (medium)
    if (((void*)this->startAStarNode) == nullptr)  // keep first result cached
        *(float**)&this->startAStarNode = cached;
    return cached;  // src: GUESS (low)
}

// sub_1408e7d80  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::GetGoalPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 12 of 12 other sourced functions in this slot have the name)
// sub_1408e7d80: returns (char*)a1+0x1e8 if sub_1408e7b40()==a2 and a1 != NULL, else NULL.
void* CombatNavmeshSearchT::GetGoalPolicy_CombatPathingGoalPolicyLocation(int expected /* src: GUESS (medium) */) {
    SKD_FN(1408e7d80);
    char* field;  // src: GUESS (medium)
    // State check comes first; the null test on this is applied after the field address is formed.
    if (GetCombatPathingGoalPolicyLocation() != expected)
        return 0;
    field = (char*)((Struct_140889b60_this*)this)->goalPolicy;
    if (!this)
        return 0;
    return field;  // src: GUESS (low)
}

namespace {
struct NavSearchPrefix_208 { unsigned char unk00[0x208]; };
struct NavSearchWithPolicy_208 : NavSearchPrefix_208, NavSearchPolicyBase {};
}

// sub_1408e8560  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::GetSearchPolicy  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408e8560: if sub_140861130() == a2 and a1 != NULL, return a1 + 0x208; else NULL.
// body: MUDCRAB (leaves/TypeCheckedCast.cpp)
char* CombatNavmeshSearchT::GetSearchPolicy_CombatPathingGoalPolicyLocation(int expected /* src: GUESS (medium) */) {
    SKD_FN(1408e8560);
    return (CombatNavmeshSearch_GetSearchPolicy() == (unsigned)expected)
        ? (char*)static_cast<NavSearchPolicyBase*>((NavSearchWithPolicy_208*)this) : 0;
}

// sub_1408e85d0  name: CombatNavmeshSearchT<CombatPathingGoalPolicyLocation,CombatPathingSearchPolicyStandard>::Search  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatNavmeshSearch; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_1408e85d0: per-frame state update (state word +0x1e0), vtable-gated sub-steps, point-distance check; returns bool
unsigned int CombatNavmeshSearchT::Search(long long updateCtx /* src: GUESS (low) */, int dt /* src: GUESS (low) */) {
    SKD_FN(1408e85d0);
    unsigned char result;  // src: GUESS (medium) (returned as bool)
    CombatNavmeshSearchCandidate* navPath;  // src: GUESS (low) (non-null pointer passed to sub_1404e8990)
    int mode;  // src: GUESS (medium) (state at +0x188, 0 = inactive, 1 = special)
    float targetX, targetY, targetZ, dx, dy, dz, d2, maxDist;  // src: GUESS (medium)
    Struct_1408e85d0_owner* owner;  // src: GUESS (medium) (object at +0x168, has vtable)
    long long buf, offset;  // src: GUESS (medium) (point buffer at +0x178, stride 0x20)
    char* ai;  // src: GUESS (medium) (object at +0x168 used for vtable calls)
    if ((int)this->state == 2) goto L15;
    result = 0;
    ((void (*)(char* self, long long a2, int a3))CombatNavmeshSearch_SetupSearch)((char*)this, updateCtx, dt);
    ai = (char*)this->request;
    if (((CombatPathingRequest*)ai)->StartSearch((CombatNavmeshSearch*)this)) {
        result = AStarSearch_BuildPath((CombatNavmeshSearch*)this, (NavmeshPathResult*)&this->nodeArray, (Struct_1404f01e0*)&this->linkArray, (*(unsigned char*)((char*)this->request + 0xba) & 1) != 0);
        if (result) goto L6;
        navPath = (CombatNavmeshSearchCandidate*)this->alternateGoalNode;
        if (navPath) {
            CombatNavmeshSearchT_FlattenHitList((long long)this, (long long)navPath, (long long)(&this->nodeArray), (long long)(&this->linkArray));
            result = 1;
        L6:
            mode = this->nodeArraySize;
            if (mode) {
                targetX = ((Struct_14085d460_this*)this)->goalX;
                targetY = this->unk1FC;
                targetZ = ((Struct_14085d460_this*)this)->goalZ;
                if (mode == 1) BSTScrapArray_Push_e9760((char*)&this->nodeArray, (char*)this->nodeArrayData);
                owner = (Struct_1408e85d0_owner*)*(char**)&this->request;
                maxDist = owner->maxDist;
                dx = owner->goalX - targetX;
                dy = owner->goalY - targetY;
                dz = owner->goalZ - targetZ;
                d2 = dy * dy + dx * dx + dz * dz;
                {
                    unsigned bits = 0x7F7FFFFFu;
                    float fmax = *(float*)&bits;
                    if (maxDist == fmax || maxDist <= 0.0f || d2 <= maxDist * maxDist) {
                        buf = (long long)this->nodeArrayData;
                        offset = 0x20LL * (unsigned int)(this->nodeArraySize - 1);
                        *(float*)(offset + buf + 0x10) = targetX;
                        *(float*)(offset + buf + 0x14) = targetY;
                        *(float*)(offset + buf + 0x18) = targetZ;
                    } else {
                        result = 0;
                    }
                }
            }
        }
    }
    this->state = 2 - (result != 0);
L15:
    ai = (char*)this->request;
    if (((CombatPathingRequest*)ai)->FinishSearch((CombatNavmeshSearch*)this)) {
        return (unsigned int)(bool)((int)this->state != 2);
    }
    this->state = 2;
    return (unsigned int)(bool)(false);
}
