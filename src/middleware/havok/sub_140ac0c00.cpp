// name: hkScanReportUtil::calcMemberName  // src: HAVOK_SDK (between matched neighbours of the same object 0.976, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static char const * hkScanReportUtil::calcMemberName(hkTrackerScanSnapshot const *,hkTrackerScanSnapshot::Block const *,hkTrackerScanSnapshot::Block const *))
// sub_140ac0c00: returns the record pointer selected by sub_140ac0bb0 from the sub_140ac2720 table (0 if none).
#include "types/hkTrackerScanSnapshot__Block.h"
#include "types/hkTrackerTypeLayout.h"
#include "types/hkTrackerScanSnapshot.h"

namespace {
// Struct_140ac0c00_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac0c00_data_el {
    unsigned char _pad_0[0x10];
    long long name;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
}
extern "C" hkTrackerTypeLayout* hkTrackerLayoutCalculator_getLayout(void* p, unsigned long long key);  // 140ac2720
extern "C" int hkScanReportUtil_calcMemberIndex(void* a, hkTrackerTypeLayout* b, void* c, void* d);  // 140ac0bb0

extern "C" long long sub_140ac0c00(hkTrackerScanSnapshot* scanSnapshot, hkTrackerScanSnapshot__Block* block, hkTrackerScanSnapshot__Block* childBlock) {
    if (!block->type)
        return 0;
    hkTrackerTypeLayout* layout = hkTrackerLayoutCalculator_getLayout(scanSnapshot->layoutCalc, (unsigned long long)block->type);
    if (layout) {
        int calcMemberIndex = hkScanReportUtil_calcMemberIndex(scanSnapshot, (hkTrackerTypeLayout*)layout, block, childBlock);
        if (calcMemberIndex >= 0)
            return ((Struct_140ac0c00_data_el*)layout->members.data)[calcMemberIndex].name;
    }
    return 0;
}
