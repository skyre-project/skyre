// name: ReleaseAttachedResources  // src: GUESS (confidence: low) (frees child at +0xB8 if set, else child at +0xB0; owning class unknown)
// Dispatches to sub_14107f400 on field +0xB8 or sub_1410a0670 on field +0xB0 if non-null.
#include "types/hkpAllRayHitTempCollector.h"
#include "types/Struct_14104be80.h"

namespace {
// Struct_141048a40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141048a40_a1 {
    unsigned char _pad_0[0xB0];
    void* pickData;                        // B0  src: GUESS (low)
    void* hitCollector;                        // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141048a40_a1) == 0xC0, "Struct_141048a40_a1 layout");
}
extern "C" void sub_14107f400(hkpAllRayHitTempCollector* a1);
extern "C" void bhkPickData_SortHitsByDistance(void* recordList);  // 1410a0670

extern "C" void sub_141048a40(Struct_141048a40_a1* holder /* src: GUESS (low) */) {
    hkpAllRayHitTempCollector* p = (hkpAllRayHitTempCollector*)holder->hitCollector;
    if (p) {
        sub_14107f400(p);
        return;
    }
    Struct_14104be80* q = (Struct_14104be80*)holder->pickData;
    if (q) {
        bhkPickData_SortHitsByDistance(q);
    }
}
