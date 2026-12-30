// CombatPathingGoalPolicyFindValidLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFindValidLocation.h
#include "types/CombatPathingGoalPolicyFindValidLocation.h"
// sub_1408bd280: triangle-centroid query; returns 0 if either record is flagged 0x200, else writes centroid to a1[2..4] and returns 1.
namespace {
struct Struct_1408bd280_ownerData;
}
namespace {
// Struct_1408bd280_linkMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd280_linkMesh {
    unsigned char _pad_0[0x28];
    void* linkRecs;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd280_linkMesh) == 0x30, "Struct_1408bd280_linkMesh layout");
}
namespace {
// Struct_1408bd280_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd280_owner {
    unsigned char _pad_0[0x120];
    Struct_1408bd280_ownerData* ownerData;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd280_owner) == 0x128, "Struct_1408bd280_owner layout");
}
namespace {
// Struct_1408bd280_ownerData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bd280_ownerData {
    unsigned char _pad_0[0x48];
    void* link;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd280_ownerData) == 0x50, "Struct_1408bd280_ownerData layout");
}
namespace {
// Struct_1408bd280_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bd280_link {
    unsigned char _pad_0[0x8];
    void* linkMesh;                        // 08  src: GUESS (low)
    unsigned short triangleIndex;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1408bd280_link) == 0x18, "Struct_1408bd280_link layout");
}
namespace {
// Struct_1408bd280_mesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bd280_mesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* triRecs;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408bd280_mesh) == 0x30, "Struct_1408bd280_mesh layout");
}

// sub_1408bd280  name: CombatPathingGoalPolicyFindValidLocation::IsGoal  // src: FO4_PDB (?IsGoal@CombatPathingGoalPolicyFindValidLocation@@QEAA_NAEBVCombatNavmeshSearchNode@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 4.3 above the next one)
// sub_1408bd280: triangle-centroid query; returns 0 if either record is flagged 0x200, else writes centroid to a1[2..4] and returns 1.
char CombatPathingGoalPolicyFindValidLocation::IsGoal(unsigned short* query /* src: GUESS (medium) */) {
    SKD_FN(1408bd280);
    float* outPos /* src: GUESS (medium) */ = (float*)this;
    Struct_1408bd280_mesh* mesh = (Struct_1408bd280_mesh*)*(char**)query;  // src: GUESS (medium)
    char* triRecs = (char*)mesh->triRecs;  // src: GUESS (medium)
    unsigned short triIdx = query[4];  // src: GUESS (medium)
    // record flag 0x200 marks the triangle as unusable
    if (*(unsigned int*)(triRecs + triIdx * 0x10 + 0xC) & 0x200)
        return 0;
    Struct_1408bd280_owner* owner = (Struct_1408bd280_owner*)*(char**)outPos;  // src: GUESS (low)
    Struct_1408bd280_ownerData* ownerData = owner->ownerData;  // src: GUESS (low)
    Struct_1408bd280_link* link = (Struct_1408bd280_link*)ownerData->link;  // src: GUESS (low)
    if (!link)
        return 0;
    Struct_1408bd280_linkMesh* linkMesh = (Struct_1408bd280_linkMesh*)link->linkMesh;  // src: GUESS (low)
    char* linkRecs = (char*)linkMesh->linkRecs;  // src: GUESS (low)
    if (*(unsigned int*)(linkRecs + link->triangleIndex * 0x10 + 0xC) & 0x200)
        return 0;
    float* verts = (float*)mesh->verts;  // src: GUESS (medium)
    unsigned short ia = *(unsigned short*)(triRecs + triIdx * 0x10 + 0);  // src: GUESS (medium)
    unsigned short ib = *(unsigned short*)(triRecs + triIdx * 0x10 + 2);  // src: GUESS (medium)
    unsigned short ic = *(unsigned short*)(triRecs + triIdx * 0x10 + 4);  // src: GUESS (medium)
    float x = (verts[ib * 3] + verts[ia * 3]) + verts[ic * 3];  // src: GUESS (medium)
    float y = ((verts[ib * 3 + 1] + verts[ia * 3 + 1]) + verts[ic * 3 + 1]) * 0.33333299f;  // src: GUESS (medium)
    float z = ((verts[ib * 3 + 2] + verts[ia * 3 + 2]) + verts[ic * 3 + 2]) * 0.33333299f;  // src: GUESS (medium)
    outPos[2] = x * 0.33333299f;
    outPos[3] = y;
    outPos[4] = z;
    return 1;
}
