// havok_tracker_layout.h -- working out what a type consists of (hkTrackerLayoutCalculator), for the reports about lost memory.
// Names src: HAVOK_SDK (hkTrackerTypeTreeNode, hkTrackerTypeLayout), FO4_PDB (calcTypeSize), LE_MAP (_concatMemberName)
#pragma once
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerTypeLayout__Member.h"
#include "types/hkTrackerTypeTreeNode.h"

extern "C" hkTrackerTypeLayout* hkTrackerLayoutCalculator_getLayout(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type);  // 140ac2720: getLayout
extern "C" unsigned long long hkTrackerLayoutCalculator_calcTypeSize(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type);  // 140ac2cb0: calcTypeSize

namespace havok {

enum TrackerType {  // hkTrackerTypeTreeNode::Type
    kTrackerPointer = 1,
    kTrackerReference = 2,
    kTrackerClassTemplate = 3,
    kTrackerNamed = 16,
    kTrackerClass = 18,
    kTrackerArray = 19,
};
constexpr unsigned long long kPointerSize = 8;  // what is smaller holds no pointers

}  // namespace havok
