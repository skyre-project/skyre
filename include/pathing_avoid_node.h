// pathing_avoid_node.h -- a place that a path is to keep clear of.
// src: FO4_PDB (BSPathingAvoidNode)
#pragma once
#include "types/_nested.h"

struct AvoidNode {
    clib::NiPoint3 point1;
    clib::NiPoint3 point2;
    float radius;
    float cost;
    unsigned int type;
};
static_assert(sizeof(AvoidNode) == 0x24, "BSPathingAvoidNode layout");
