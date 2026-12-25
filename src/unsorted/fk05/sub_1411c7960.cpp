// name: `anonymous namespace'::TripleCheckRayFromEdge  // src: LE_MAP (?TripleCheckRayFromEdge@?A0xab420a67@@YA_NABUTripleCheckRayData@1@AAUBSFastNavmeshEdgeLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411c7960: validates a navigation step and copies the resulting location record on success
#include <stdint.h>

namespace {
// Struct_1411c7960_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c7960_a1 {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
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
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c7960_a2) == 0x28, "Struct_1411c7960_a2 layout");
}

extern "C" long long CombatNavmeshSearch_WalkStraightLine(void* a1, void* a2, void* a3, void* a4);  // 1411c37b0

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

extern "C" char sub_1411c7960(const Struct_1411c7960_a1* a1, Struct_1411c7960_a2* a2) {
    StepQuery q1;
    Vec3 p1;
    Vec3 p2;
    Vec3 p3;
    StepQuery q2;
    Vec3 p4;
    StepLoc loc1;
    StepQuery q3;
    StepQuery q4;
    StepLoc loc4;
    StepLoc loc3;
    StepLoc loc2;
    char dummy;

    float dist1 = a1->unk40;
    q1.startLoc = a1;
    float dx1 = dist1 * a1->unk34;
    q1.endPos = &p1;
    *(uint64_t*)&loc1.pos.x = 0;
    float dy1 = dist1 * a1->unk38;
    float dz1 = dist1 * a1->unk3C;
    loc1.pos.z = 0.0f;
    p1.x = dx1 + a1->unk18;
    p1.y = dy1 + a1->unk1C;
    p1.z = dz1 + a1->unk20;

    char res = CombatNavmeshSearch_WalkStraightLine(&q1, &dummy, &dummy, &loc1);
    if (res) {
        float dist2 = a1->unk40;
        q1.startLoc = &loc1;
        float dx2 = dist2 * a1->unk34;
        q1.endPos = &p4;
        *(uint64_t*)&loc2.pos.x = 0;
        float dy2 = dist2 * a1->unk38;
        loc2.pos.z = 0.0f;
        float dz2 = dist2 * a1->unk3C;
        p4.x = dx2 + p1.x;
        p4.y = dy2 + p1.y;
        p4.z = dz2 + p1.z;

        res = CombatNavmeshSearch_WalkStraightLine(&q1, &dummy, &dummy, &loc2);
        if (res) {
            float baseX = a1->unk18;
            float baseY = a1->unk1C;
            float baseZ = a1->unk20;
            float dist3 = a1->unk40;
            q2.endPos = &p3;
            float sx = dist3 * a1->unk28;
            q2.startLoc = a1;
            q1.startLoc = a1;
            float sy = dist3 * a1->unk2C;
            q1.endPos = &p2;
            float sz = dist3 * a1->unk30;
            *(uint64_t*)&loc3.pos.x = 0;
            loc3.pos.z = 0.0f;
            *(uint64_t*)&loc4.pos.x = 0;
            loc4.pos.z = 0.0f;
            p2.x = baseX - sx;
            p3.x = sx + baseX;
            p2.y = baseY - sy;
            p3.y = sy + baseY;
            p2.z = baseZ - sz;
            p3.z = sz + baseZ;

            if (!(uint8_t)CombatNavmeshSearch_WalkStraightLine(&q1, &dummy, &dummy, &loc3))
                return 0;
            if (!(uint8_t)CombatNavmeshSearch_WalkStraightLine(&q2, &dummy, &dummy, &loc4))
                return 0;

            float dist4 = a1->unk40 * 1.5f;
            q4.startLoc = &loc4;
            loc3.f10 = 0xFFFFFFFF;
            q4.endPos = (const Vec3*)&q2;
            loc4.f10 = 0xFFFFFFFF;
            float fx = dist4 * a1->unk34;
            q3.startLoc = &loc3;
            q3.endPos = (const Vec3*)&q1;
            float fy = dist4 * a1->unk38;
            float fz = dist4 * a1->unk3C;

            *(float*)&q1.startLoc = fx + p2.x;
            *(float*)&q2.startLoc = fx + p3.x;
            *((float*)&q1.startLoc + 1) = fy + p2.y;
            *((float*)&q2.startLoc + 1) = fy + p3.y;
            *(float*)&q1.endPos = fz + p2.z;
            *(float*)&q2.endPos = fz + p3.z;

            if (!(uint8_t)CombatNavmeshSearch_WalkStraightLine(&q3, &dummy, &dummy, &loc2))
                return 0;
            if ((uint8_t)CombatNavmeshSearch_WalkStraightLine(&q4, &dummy, &dummy, &loc2)) {
                float outX = loc1.pos.x;
                float outY = loc1.pos.y;
                a2->unk00 = loc1.f00;
                a2->unk08 = loc1.f08;
                a2->unk10 = loc1.f10;
                a2->unk18 = outX;
                a2->unk20 = loc1.pos.z;
                a2->unk1C = outY;
                return 1;
            }
            return 0;
        }
    }
    return res;
}
