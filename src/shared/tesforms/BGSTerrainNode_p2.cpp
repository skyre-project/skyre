// BGSTerrainNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTerrainNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSTerrainNode.cpp.
#include "types/BGSTerrainNode.h"
#include "types/Struct_140517800.h"
#include "global_names.h"  // global names
// Opaque_140519dd0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140519dd0_other;
extern "C" float DAT_143203578;
extern "C" float BGSTerrainNode_GetRangeSq(void* self, void*);
// Opaque_140519e00_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140519e00_other;
extern "C" float DAT_14320357c;

// sub_140519dd0  name: BGSTerrainNode::IsWithinDistanceThreshold  // src: GUESS (confidence: low) (compares a global float threshold against a value computed from the two args; likely a range or dist)
// sub_140519dd0: returns (global float DAT_143203578 > sub_14051a6e0(a1))
bool BGSTerrainNode::IsWithinDistanceThreshold(void* other__p) {
    SKD_FN(140519dd0);
    Struct_140517800* obj /* src: GUESS (low) */ = (Struct_140517800*)this;
    Opaque_140519dd0_other* other /* src: GUESS (low) */ = (Opaque_140519dd0_other*)other__p;
    return g_BGSTerrainManager_CacheDistanceThresholds_float > BGSTerrainNode_GetRangeSq(obj, other);
}

// sub_140519e00  name: BGSTerrainNode::IsAboveGlobalThreshold  // src: GUESS (confidence: low) (returns comparison of a global float against a per-object call result; purpose unclear)
// sub_140519e00: returns (*(float*)0x14320357c > sub_14051a6e0(a1))
bool BGSTerrainNode::IsAboveGlobalThreshold(void* other__p) {
    SKD_FN(140519e00);
    Struct_140517800* obj /* src: GUESS (low) */ = (Struct_140517800*)this;
    Opaque_140519e00_other* other /* src: GUESS (low) */ = (Opaque_140519e00_other*)other__p;
    return g_BGSTerrainManager_CacheDistanceThresholds_float_2 > BGSTerrainNode_GetRangeSq(obj, other);
}
