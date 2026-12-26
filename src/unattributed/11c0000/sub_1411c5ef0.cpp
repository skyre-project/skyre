// name: CombatNavmeshSearch  // src: GUESS (confidence: medium) (computes swept-segment lengths for two navmesh points, then calls sub_1411c57d0 with per-point limit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411c5ef0: CombatNavmeshSearch -- prepares the swept-segment lengths for two navmesh-located points (a2, a3; each
// {nav +0, tri +8, pos +0x10, dir +0x20, length +0x2c}) and calls sub_1411c57d0 with the per-point length limits.
// A length of FLT_MAX means "no sweep". Returns sub_1411c57d0's result (undefined when both dirs equal the global
// zero vector, as in retail).
#include "types/Struct_1411c69d0.h"
#include "types/CombatNavmeshSearchLocation.h"
#include "types/Struct_1411c57d0.h"
#include <stdint.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" char DAT_14331c458[];  // global 3-float vector

extern "C" long long CombatNavmeshSearch_c57d0(char* ctx, Struct_1411c57d0* a2, const float* a3, float a4, CombatNavmeshSearchLocation* a5, const float* a6, float a7, float* a8, float* a9);

namespace {
// retail compares with plain ucomiss + jz/jnz (built with fast float semantics)
__forceinline bool EqU(float a, float b) { return a == b; }
__forceinline float MinSS(float a, float b) { return a < b ? a : b; }
__forceinline float MaxSS(float a, float b) { return a > b ? a : b; }
}

extern "C" long long sub_1411c5ef0(Struct_1411c69d0* ctx, Struct_1411c57d0* object /* src: GUESS (low) */, CombatNavmeshSearchLocation* combatNavmeshSearchLocation) {
    const float* G = (const float*)NiPoint3_ZERO;
    float unk20 = object->unk20;
    if (EqU(unk20, G[0]) && EqU(G[1], object->unk24) && EqU(G[2], object->unk28) && EqU(G[0], combatNavmeshSearchLocation->direction.x) && EqU(G[1], combatNavmeshSearchLocation->direction.y) && EqU(G[2], combatNavmeshSearchLocation->direction.z))
        return 0;

    float unk10 = object->unk10;
    float unk14 = object->unk14;
    float unk18 = object->unk18;
    float unk2C = object->unk2C;
    float shiftedY = unk20;
    float unk24 = object->unk24;
    float unk28 = object->unk28;
    bool has2;
    if (EqU(unk2C, 3.4028234663852886e+38f)) {
        has2 = false;
    } else {
        has2 = true;
        float s = unk2C * 0.3333f;
        shiftedY = s * unk20;
        unk10 = shiftedY + object->unk10;
        unk24 = s * object->unk24;
        unk14 = unk24 + object->unk14;
        unk28 = s * object->unk28;
        unk18 = unk28 + object->unk18;
    }

    float normalY = combatNavmeshSearchLocation->direction.y;
    float negNormalY = -normalY;
    float posX = combatNavmeshSearchLocation->pos.x;
    float negNormalX = -combatNavmeshSearchLocation->direction.x;
    float posY = combatNavmeshSearchLocation->pos.y;
    float negNormalZ = -combatNavmeshSearchLocation->direction.z;
    float clearance = combatNavmeshSearchLocation->tangentLength;
    float curPosX = posX;
    float posZ = combatNavmeshSearchLocation->pos.z;
    float curPosY = posY;
    float curPosZ = posZ;
    float offsetX = negNormalX;
    float offsetY = negNormalY;
    float offsetZ = negNormalZ;
    bool has3;
    if (EqU(clearance, 3.4028234663852886e+38f)) {
        has3 = false;
    } else {
        has3 = true;
        float s = clearance * 0.3333f;
        offsetX = s * negNormalX;
        curPosX = offsetX + posX;
        offsetY = s * negNormalY;
        curPosY = offsetY + posY;
        offsetZ = s * negNormalZ;
        curPosZ = offsetZ + posZ;
    }

    float deltaX = posX - object->unk10;
    float deltaY = posY - object->unk14;
    float v23 = posZ - object->unk18;

    float a4;
    float v36;
    float* v37;
    float* v38;
    float zero;

    float dot = ((curPosY - unk14) * deltaY + (curPosX - unk10) * deltaX) + (curPosZ - unk18) * v23;
    if (dot > 0.0f && (has2 || has3)) {
        if (has2) {
            if (has3) {
                v38 = &combatNavmeshSearchLocation->tangentLength;
                a4 = unk2C;
                v37 = &object->unk2C;
                v36 = clearance;
            } else {
                float v29 = (normalY * deltaY + deltaX * combatNavmeshSearchLocation->direction.x) + v23 * combatNavmeshSearchLocation->direction.z;
                float v30 = MaxSS(v29 * 3.0f, 0.0f);
                if (v29 > 0.010000001f) {
                    float v31 = (deltaX * deltaX + deltaY * deltaY) + v23 * v23;
                    float v32 = (deltaX * shiftedY + deltaY * unk24) + v23 * unk28;
                    if (v31 > v32)
                        v30 = ((v31 - v32) * 3.0f) / v29;
                }
                v38 = &combatNavmeshSearchLocation->tangentLength;
                zero = 0.0f;
                v37 = &zero;
                a4 = 0.0f;
                v36 = MinSS(unk2C, v30);
            }
        } else {
            float v24 = (deltaY * object->unk24 + deltaX * unk20) + v23 * object->unk28;
            float v25 = MaxSS(v24 * 3.0f, 0.0f);
            if (v24 > 0.010000001f) {
                float v26 = (deltaX * deltaX + deltaY * deltaY) + v23 * v23;
                float v27 = (deltaX * offsetX + deltaY * offsetY) + v23 * offsetZ;
                if (v26 > -v27)
                    v25 = ((v27 + v26) * 3.0f) / v24;
            }
            zero = 0.0f;
            v38 = &zero;
            v37 = &object->unk2C;
            v36 = 0.0f;
            a4 = MinSS(clearance, v25);
        }
    } else {
        v38 = &combatNavmeshSearchLocation->tangentLength;
        v37 = &object->unk2C;
        float v33 = deltaX * combatNavmeshSearchLocation->direction.x;
        float length = sqrtf((deltaY * deltaY + deltaX * deltaX) + v23 * v23);
        a4 = MinSS(MaxSS(((deltaX * unk20 + deltaY * object->unk24) + v23 * object->unk28) * 3.0f, 0.0f), length);
        v36 = MinSS(MaxSS(((deltaY * normalY + v33) + v23 * combatNavmeshSearchLocation->direction.z) * 3.0f, 0.0f), length);
    }

    float v43[3];
    v43[0] = negNormalX;
    v43[1] = negNormalY;
    v43[2] = negNormalZ;
    return CombatNavmeshSearch_c57d0((char*)ctx, object, &object->unk20, a4, combatNavmeshSearchLocation, v43, v36, v37, v38);
}
