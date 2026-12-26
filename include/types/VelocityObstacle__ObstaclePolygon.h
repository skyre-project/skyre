// VelocityObstacle__ObstaclePolygon -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/VelocityObstacle__ObstaclePolygon.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct VelocityObstacle__ObstaclePolygon {
    SKD_METHOD unsigned int* ObstaclePolygon();         // sub_141247d00
    SKD_METHOD void Destruct_141247d70();               // sub_141247d70
    SKD_METHOD bool CheckVelocity(const float* origin /* src: GUESS (medium) */, const float* delta /* src: GUESS (medium) */, float* outEnter /* src: GUESS (medium) */, float* outExit /* src: GUESS (medium) */); // sub_141247dd0
    SKD_METHOD char IsPointInside(float* point /* src: GUESS (low) */); // sub_1412482a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float polygonDataBoundsMaxX;             // 0C  // src: FO4_PDB (confidence: high) ObstaclePolygon::PolygonData.BoundsMax.x (reflected through in IsPointInside as twice this minus the minimum)
    float polygonDataBoundsMaxY;             // 10  // src: FO4_PDB (confidence: high) ObstaclePolygon::PolygonData.BoundsMax.y (reflected through in IsPointInside as twice this minus the minimum)
    float polygonDataBoundsMaxZ;             // 14  // src: FO4_PDB (confidence: high) ObstaclePolygon::PolygonData.BoundsMax.z (reflected through in IsPointInside as twice this minus the minimum)
    int32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                             // 20
    unsigned char _pad_28[0x70];
    int32_t unk98;                           // 98
    unsigned char _pad_9C[0x4];
    int32_t type;                            // A0  // src: FO4_PDB (confidence: medium) (VelocityObstacle::ObstaclePolygon::eType)
};
static_assert(offsetof(VelocityObstacle__ObstaclePolygon, type) == 0xA0, "VelocityObstacle__ObstaclePolygon layout");
