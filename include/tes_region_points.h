// tes_region_points.h -- the outline of a region: its corner points and the bounds over them.
// src: GUESS (confidence: medium) (sub_14025a500 and sub_14025a550 take the bound if it is set, or else go over the points)
#pragma once
#include <float.h>

namespace region_points {

struct Point {
    float x, y;
};

struct Outline {
    const Point* point;   // 00  the list of points; its head is a node itself (BSSimpleList)
    const Outline* next;  // 08
    unsigned char _pad_10[0xC];
    float minX;           // 1C  FLT_MAX until it is worked out
    float unk20;          // 20
    float maxX;           // 24  -FLT_MAX until it is worked out
};
static_assert(sizeof(Outline) == 0x28, "region outline layout");

}  // namespace region_points
