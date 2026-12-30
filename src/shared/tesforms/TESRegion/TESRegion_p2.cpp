// TESRegion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegion.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESRegion.cpp.
#include "types/TESRegionDataWeather.h"
#include "types/TESRegionData.h"
#include "types/TESRegion.h"
#include "types/TESWeather.h"
#include <windows.h>
#include "types/Struct_14024edc0.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14025a2f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14025a2f0_this {
    unsigned char _pad_0[0x1C];
    float minX;  // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x4];
    float maxX;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025a2f0_this) == 0x28, "Struct_14025a2f0_this layout");
}

// Opaque_14025a2f0_target: an object the code only passes on; src: SHAPE (class not known)
struct TESRegionDataList;
struct Opaque_14025a2f0_target;
extern "C" TESRegionData* TESRegionDataList_Find(TESRegionDataList* head, int key);  // 140251400
extern "C" void* RTDynamicCast_a97da(void* input, long vfdelta, void* srctype, void* dsttype, int isref);  // 1415a97da
extern "C" long long TESWeatherList_GetWeatherOfType(void* self, unsigned int bitIndex);  // 14030a500
extern "C" char DAT_1420e2040[];
extern "C" char DAT_1420e2068[];
extern "C" char TESWeatherList_UsesWeather(void* sub, TESWeather* arg);  // 14030a580
extern "C" float TESRegionPointList_GetMaxX(void*);  // 14025a550
extern "C" float TESRegionPointList_GetMinY(void* p);  // 14025a5a0
extern "C" float TESRegionPointList_GetMaxY(void* p);  // 14025a5f0
extern "C" void* TESRegionPointList_Find(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, float c /* src: GUESS (low) */);  // 14025a430
extern "C" char TESRegionPoint_LineSegmentsIntersect(void*, void*, void*, void*);  // 140259680
namespace {
struct Nd {
    void* val;
    Nd* next;
};
}

// sub_14024f7c0  name: TESRegion::GetWeatherOfType  // src: FO4_PDB (TESRegion::GetWeatherOfType, Diaphora partial match (Local affinity, ratio 0.896), agrees with candidate rank 1)
// sub_14024f7c0: if (this->+0x20) cast sub_140251400(obj,3) to TESRegionData; tail-call sub_14030a500(p+0x10,a2) or return 0
// body: MUDCRAB (unmapped/support/Obj24f7c0.cpp)
long long TESRegion::GetWeatherOfType(unsigned int auiFlagNum /* name src: FO4_PDB */) {
    SKD_FN(14024f7c0);
    TESRegionDataList* dataList = this->dataList;
    if (dataList) {
        // the first entry of the list is passed straight on to the RTTI cast
        TESRegionDataWeather* regionData = (TESRegionDataWeather*)RTDynamicCast_a97da(TESRegionDataList_Find((TESRegionDataList*)dataList, 3), 0, TESRegionData_TypeDescriptor, TESRegionDataWeather_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast to TESRegionData
        if (regionData)
            return TESWeatherList_GetWeatherOfType(&regionData->weatherTypes, auiFlagNum);
    }
    return 0;
}

// sub_14024f8e0  name: TESRegion::UsesWeather  // src: FO4_PDB (TESRegion::UsesWeather, exact hash of the masked bytes, unique on both sides)
// sub_14024f8e0: if this->+0x20 yields a non-null sub-object via sub_140251400(obj,3), tail-call sub_14030a580 on its +0x10 member; else return 0.
char TESRegion::UsesWeather(TESWeather* apWeather /* name src: FO4_PDB */) {
    SKD_FN(14024f8e0);
    TESRegionDataList* dataList = this->dataList;
    if (dataList) {
        // kind 3 selects the sub-object used for the lookup
        TESRegionData* subObj = TESRegionDataList_Find((TESRegionDataList*)dataList, 3);  // src: GUESS (medium)
        if (subObj)
            return TESWeatherList_UsesWeather(&((TESRegionDataWeather*)subObj)->weatherTypes, apWeather);
    }
    return 0;
}

// sub_14024f980  name: TESRegion::GetRegionMaxX  // src: FO4_PDB (TESRegion::GetRegionMaxX, obj order: same position between paired neighbours, sim 0.82)
float TESRegion::GetRegionMaxX() {
    SKD_FN(14024f980);
    Struct_14024edc0* node = (Struct_14024edc0*)this->pointLists;  // src: GUESS (medium) (head of point-list chain)
    unsigned minFloatBits = 0xFF7FFFFFu;  // src: GUESS (medium) (bit pattern of -FLT_MAX)
    float maxValue = *(float*)&minFloatBits;  // src: GUESS (medium) (running maximum)
    if (node) {
        while (node->pointList) {
            float value = TESRegionPointList_GetMaxX(node->pointList);  // src: GUESS (low)
            node = node->next;
            value = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(value), _mm_set_ss(maxValue)));
            maxValue = value;
            if (!node)
                return value;  // src: GUESS (low)
        }
    }
    return maxValue;  // src: GUESS (low)
}

// sub_14024f9e0  name: TESRegion::GetRegionMinY  // src: FO4_PDB (TESRegion::GetRegionMinY, obj order: same position between paired neighbours, sim 0.82)
float TESRegion::GetRegionMinY() {
    SKD_FN(14024f9e0);
    // pointLists is walked as a raw void** list (item at [0], next at [1])
    Struct_14024edc0* pointNode = (Struct_14024edc0*)this->pointLists;  // src: GUESS (medium)
    unsigned fltMaxBits = 0x7F7FFFFFu;  // src: GUESS (medium)
    float minValue = *(float*)&fltMaxBits;  // FLT_MAX seed  // src: GUESS (high)
    if (!pointNode)
        return minValue;  // src: GUESS (low)
    for (;;) {
        if (!pointNode->pointList)
            return minValue;  // src: GUESS (low)
        float nodeValue = TESRegionPointList_GetMinY(pointNode->pointList);  // src: GUESS (medium)
        pointNode = pointNode->next;
        nodeValue = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(nodeValue), _mm_set_ss(minValue)));
        minValue = nodeValue;
        if (!pointNode)
            return nodeValue;  // src: GUESS (low)
    }
}

// sub_14024fa40  name: TESRegion::GetRegionMaxY  // src: FO4_PDB (TESRegion::GetRegionMaxY, obj order: same position between paired neighbours, sim 0.82)
float TESRegion::GetRegionMaxY() {
    SKD_FN(14024fa40);
    unsigned bits = 0xFF7FFFFF;
    // best: running maximum, starts at -FLT_MAX
    float best = *(float*)&bits;  // src: GUESS (medium)
    // node: walks the BSSimpleList chain; *node is the item, node[1] the next link
    Struct_14024edc0* node = (Struct_14024edc0*)this->pointLists;  // src: GUESS (medium)
    if (node) {
        while (node->pointList) {
            // value: per-item result from sub_14025a5f0
            float value = TESRegionPointList_GetMaxY(node->pointList);  // src: GUESS (medium)
            node = node->next;
            best = value > best ? value : best;
            if (!node)
                return best;  // src: GUESS (low)
        }
    }
    return best;  // src: GUESS (low)
}

// sub_14025a2f0  name: TESRegionPointList::Move  // src: FO4_PDB (order: between 140259ae0 and 14025ab40; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 179, here 183)
char TESRegion::AddPointAndUpdateBounds(Opaque_14025a2f0_target* target /* src: GUESS (low) */, float* bounds /* src: GUESS (medium) */, float scaleA /* src: GUESS (low) */, float scaleB /* src: GUESS (low) */) {
    SKD_FN(14025a2f0);
    if (!target)
        return 0;
    if (!bounds)
        return 0;
    if (TESRegionPointList_Find(this, bounds, scaleB))
        return 0;
    float* slot = (float*)TESRegionPointList_Find(this, target, scaleA);  // src: GUESS (medium) (record returned by lookup)
    if (!slot)
        return 0;
    float x = bounds[0];  // src: GUESS (high) (bounds[0] copied into slot[0])
    slot[0] = x;
    float y = bounds[1];  // src: GUESS (high) (bounds[1] copied into slot[1])
    slot[1] = y;
    // Bounds live at 0x1C..0x28 in the region record (not in the header's typed members).
    if (x < ((Struct_14025a2f0_this*)this)->minX) {
        *(float*)&this->pad1C = x;
        y = slot[1];
    }
    if (y < *(float*)&this->dataList)
        *(float*)&this->dataList = y;
    if (slot[0] > ((Struct_14025a2f0_this*)this)->maxX)
        ((Struct_14025a2f0_this*)this)->maxX = slot[0];
    y = slot[1];
    if (y > *(float*)&this->pointLists)
        *(float*)&this->pointLists = y;
    return 1;
}
