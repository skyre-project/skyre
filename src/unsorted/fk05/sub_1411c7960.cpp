// name: `anonymous namespace'::TripleCheckRayFromEdge  // src: LE_MAP (?TripleCheckRayFromEdge@?A0xab420a67@@YA_NABUTripleCheckRayData@1@AAUBSFastNavmeshEdgeLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411c7960: validates a navigation step and copies the resulting location record on success
#include <stdint.h>

namespace {
// Struct_1411c7960_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c7960_a1 {
    unsigned char _pad_0[0x18];
    float baseX;                        // 18  src: GUESS (low)
    float baseY;                        // 1C  src: GUESS (low)
    float baseZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    float unk3C;                        // 3C
    float unk40;                        // 40
};
static_assert(sizeof(Struct_1411c7960_a1) == 0x44, "Struct_1411c7960_a1 layout");
}

namespace {
// Struct_1411c7960_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c7960_a2 {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float outX;                        // 18  src: GUESS (low)
    float outY;                        // 1C  src: GUESS (low)
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c7960_a2) == 0x28, "Struct_1411c7960_a2 layout");
}

extern "C" long long CombatNavmeshSearch_WalkStraightLine(void* query, void* unused2, void* unused3, void* outState);  // 1411c37b0

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct StepLoc {
    uint64_t f00;
    uint16_t f08;
    uint16_t pad0A[3];
    uint32_t f10;
    uint32_t pad14;
    Vec3 pos;
    uint32_t pad24;
};

struct StepQuery {
    const void* startLoc;
    const Vec3* endPos;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1411c7960(const Struct_1411c7960_a1* query /* src: GUESS (low) */, Struct_1411c7960_a2* output /* src: GUESS (low) */) {
    StepQuery walkQuery;
    Vec3 firstPoint;
    Vec3 secondPoint;
    Vec3 thirdPoint;
    StepQuery secondQuery;
    Vec3 fourthPoint;
    StepLoc loc1;
    StepQuery thirdQuery;
    StepQuery fourthQuery;
    StepLoc loc4;
    StepLoc loc3;
    StepLoc loc2;
    char dummy;

    float dist1 = query->unk40;
    walkQuery.startLoc = query;
    float firstStepX = dist1 * query->unk34;
    walkQuery.endPos = &firstPoint;
    *(uint64_t*)&loc1.pos.x = 0;
    float firstStepY = dist1 * query->unk38;
    float firstStepZ = dist1 * query->unk3C;
    loc1.pos.z = 0.0f;
    firstPoint.x = firstStepX + query->baseX;
    firstPoint.y = firstStepY + query->baseY;
    firstPoint.z = firstStepZ + query->baseZ;

    char res = CombatNavmeshSearch_WalkStraightLine(&walkQuery, &dummy, &dummy, &loc1);
    if (res) {
        float dist2 = query->unk40;
        walkQuery.startLoc = &loc1;
        float secondStepX = dist2 * query->unk34;
        walkQuery.endPos = &fourthPoint;
        *(uint64_t*)&loc2.pos.x = 0;
        float secondStepY = dist2 * query->unk38;
        loc2.pos.z = 0.0f;
        float secondStepZ = dist2 * query->unk3C;
        fourthPoint.x = secondStepX + firstPoint.x;
        fourthPoint.y = secondStepY + firstPoint.y;
        fourthPoint.z = secondStepZ + firstPoint.z;

        res = CombatNavmeshSearch_WalkStraightLine(&walkQuery, &dummy, &dummy, &loc2);
        if (res) {
            float baseX = query->baseX;
            float baseY = query->baseY;
            float baseZ = query->baseZ;
            float dist3 = query->unk40;
            secondQuery.endPos = &thirdPoint;
            float sx = dist3 * query->unk28;
            secondQuery.startLoc = query;
            walkQuery.startLoc = query;
            float sy = dist3 * query->unk2C;
            walkQuery.endPos = &secondPoint;
            float sz = dist3 * query->unk30;
            *(uint64_t*)&loc3.pos.x = 0;
            loc3.pos.z = 0.0f;
            *(uint64_t*)&loc4.pos.x = 0;
            loc4.pos.z = 0.0f;
            secondPoint.x = baseX - sx;
            thirdPoint.x = sx + baseX;
            secondPoint.y = baseY - sy;
            thirdPoint.y = sy + baseY;
            secondPoint.z = baseZ - sz;
            thirdPoint.z = sz + baseZ;

            if (!(uint8_t)CombatNavmeshSearch_WalkStraightLine(&walkQuery, &dummy, &dummy, &loc3))
                return 0;
            if (!(uint8_t)CombatNavmeshSearch_WalkStraightLine(&secondQuery, &dummy, &dummy, &loc4))
                return 0;

            float dist4 = query->unk40 * 1.5f;
            fourthQuery.startLoc = &loc4;
            loc3.f10 = 0xFFFFFFFF;
            fourthQuery.endPos = (const Vec3*)&secondQuery;
            loc4.f10 = 0xFFFFFFFF;
            float fx = dist4 * query->unk34;
            thirdQuery.startLoc = &loc3;
            thirdQuery.endPos = (const Vec3*)&walkQuery;
            float fy = dist4 * query->unk38;
            float fz = dist4 * query->unk3C;

            *(float*)&walkQuery.startLoc = fx + secondPoint.x;
            *(float*)&secondQuery.startLoc = fx + thirdPoint.x;
            *((float*)&walkQuery.startLoc + 1) = fy + secondPoint.y;
            *((float*)&secondQuery.startLoc + 1) = fy + thirdPoint.y;
            *(float*)&walkQuery.endPos = fz + secondPoint.z;
            *(float*)&secondQuery.endPos = fz + thirdPoint.z;

            if (!(uint8_t)CombatNavmeshSearch_WalkStraightLine(&thirdQuery, &dummy, &dummy, &loc2))
                return 0;
            if ((uint8_t)CombatNavmeshSearch_WalkStraightLine(&fourthQuery, &dummy, &dummy, &loc2)) {
                float outX = loc1.pos.x;
                float outY = loc1.pos.y;
                output->unk00 = loc1.f00;
                output->unk08 = loc1.f08;
                output->unk10 = loc1.f10;
                output->outX = outX;
                output->unk20 = loc1.pos.z;
                output->outY = outY;
                return 1;
            }
            return 0;
        }
    }
    return res;
}
