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

extern "C" long long CombatNavmeshSearch_c57d0(char* ctx, Struct_1411c57d0* srcLoc, const float* srcDir, float srcLen, CombatNavmeshSearchLocation* dstLoc, const float* dstDir, float dstLen, float* srcMaxLen, float* dstMaxLen);

namespace {
// retail compares with plain ucomiss + jz/jnz (built with fast float semantics)
__forceinline bool EqU(float a, float b) { return a == b; }
__forceinline float MinSS(float a, float b) { return a < b ? a : b; }
__forceinline float MaxSS(float a, float b) { return a > b ? a : b; }
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1411c5ef0(Struct_1411c69d0* ctx, Struct_1411c57d0* object /* src: GUESS (low) */, CombatNavmeshSearchLocation* combatNavmeshSearchLocation) {
    const float* G = (const float*)NiPoint3_ZERO;
    float unk20 = object->unk20;
    if (EqU(unk20, G[0]) && EqU(G[1], object->directionY) && EqU(G[2], object->directionZ) && EqU(G[0], combatNavmeshSearchLocation->direction.x) && EqU(G[1], combatNavmeshSearchLocation->direction.y) && EqU(G[2], combatNavmeshSearchLocation->direction.z))
        return 0;

    float unk10 = object->positionX;
    float unk14 = object->positionY;
    float unk18 = object->positionZ;
    float unk2C = object->tangentLength;
    float shiftedY = unk20;
    float unk24 = object->directionY;
    float unk28 = object->directionZ;
    bool has2;
    if (EqU(unk2C, 3.4028234663852886e+38f)) {
        has2 = false;
    } else {
        has2 = true;
        float s = unk2C * 0.3333f;
        shiftedY = s * unk20;
        unk10 = shiftedY + object->positionX;
        unk24 = s * object->directionY;
        unk14 = unk24 + object->positionY;
        unk28 = s * object->directionZ;
        unk18 = unk28 + object->positionZ;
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

    float deltaX = posX - object->positionX;
    float deltaY = posY - object->positionY;
    float deltaZ = posZ - object->positionZ;

    float reach;
    float sideReach;
    float* sideBound;
    float* tangentBound;
    float zero;

    float dot = ((curPosY - unk14) * deltaY + (curPosX - unk10) * deltaX) + (curPosZ - unk18) * deltaZ;
    if (dot > 0.0f && (has2 || has3)) {
        if (has2) {
            if (has3) {
                tangentBound = &combatNavmeshSearchLocation->tangentLength;
                reach = unk2C;
                sideBound = &object->tangentLength;
                sideReach = clearance;
            } else {
                float alongDot = (normalY * deltaY + deltaX * combatNavmeshSearchLocation->direction.x) + deltaZ * combatNavmeshSearchLocation->direction.z;
                float alongCost = MaxSS(alongDot * 3.0f, 0.0f);
                if (alongDot > 0.010000001f) {
                    float distSq = (deltaX * deltaX + deltaY * deltaY) + deltaZ * deltaZ;
                    float projectedSum = (deltaX * shiftedY + deltaY * unk24) + deltaZ * unk28;
                    if (distSq > projectedSum)
                        alongCost = ((distSq - projectedSum) * 3.0f) / alongDot;
                }
                tangentBound = &combatNavmeshSearchLocation->tangentLength;
                zero = 0.0f;
                sideBound = &zero;
                reach = 0.0f;
                sideReach = MinSS(unk2C, alongCost);
            }
        } else {
            float alongPrev = (deltaY * object->directionY + deltaX * unk20) + deltaZ * object->directionZ;
            float alongBest = MaxSS(alongPrev * 3.0f, 0.0f);
            if (alongPrev > 0.010000001f) {
                float totalDistSq = (deltaX * deltaX + deltaY * deltaY) + deltaZ * deltaZ;
                float offsetDot = (deltaX * offsetX + deltaY * offsetY) + deltaZ * offsetZ;
                if (totalDistSq > -offsetDot)
                    alongBest = ((offsetDot + totalDistSq) * 3.0f) / alongPrev;
            }
            zero = 0.0f;
            tangentBound = &zero;
            sideBound = &object->tangentLength;
            sideReach = 0.0f;
            reach = MinSS(clearance, alongBest);
        }
    } else {
        tangentBound = &combatNavmeshSearchLocation->tangentLength;
        sideBound = &object->tangentLength;
        float deltaProjX = deltaX * combatNavmeshSearchLocation->direction.x;
        float length = sqrtf((deltaY * deltaY + deltaX * deltaX) + deltaZ * deltaZ);
        reach = MinSS(MaxSS(((deltaX * unk20 + deltaY * object->directionY) + deltaZ * object->directionZ) * 3.0f, 0.0f), length);
        sideReach = MinSS(MaxSS(((deltaY * normalY + deltaProjX) + deltaZ * combatNavmeshSearchLocation->direction.z) * 3.0f, 0.0f), length);
    }

    float negNormal[3];
    negNormal[0] = negNormalX;
    negNormal[1] = negNormalY;
    negNormal[2] = negNormalZ;
    return CombatNavmeshSearch_c57d0((char*)ctx, object, &object->unk20, reach, combatNavmeshSearchLocation, negNormal, sideReach, sideBound, tangentBound);
}
