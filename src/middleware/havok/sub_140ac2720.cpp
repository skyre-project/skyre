// name: hkTrackerLayoutCalculator::getLayout  // src: HAVOK_SDK (called from a matched function 0.931; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTrackerTypeLayout const * hkTrackerLayoutCalculator::getLayout(hkTrackerTypeTreeNode const *))
// Map lookup at this+0x10; on miss, build via sub_140ac26a0 and insert into the map.
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeLayout.h"
#include "global_names.h"  // global names

struct Map;
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, int flag);  // 140aa6960
extern "C" long long hkTrackerLayoutCalculator_createLayout(long long self, unsigned long long key);  // 140ac26a0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerTypeLayout* sub_140ac2720(hkTrackerLayoutCalculator* calc /* src: GUESS (high) */, hkTrackerTypeTreeNode* type /* name src: FO4_PDB */) {
    hkTrackerLayoutCalculator* self = calc;
    long long result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->layoutMap.elem, (unsigned long long)type, 0);
    if (!result) {
        result = hkTrackerLayoutCalculator_createLayout((long long)calc, (unsigned long long)type);
        long long created = result;
        if (result) {
            hkMapBase_insert_a6a60((Map*)&self->layoutMap.elem, hkContainerHeapAllocator_s_alloc, (unsigned long long)type, result);
            return (hkTrackerTypeLayout*)created;
        }
    }
    return (hkTrackerTypeLayout*)result;
}
