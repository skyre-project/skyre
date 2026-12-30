// name: hkStructureLayout::computeMemberOffsetsInplace  // src: HAVOK_SDK (called from a matched function 0.979, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkStructureLayout::computeMemberOffsetsInplace(hkClass &,hkPointerMap<hkClass const *,int,hkContainerHeapAllocator> &,int)const)
// sub_140b2f460: conditional tail-dispatch on a compare of sub_140aa6700's result against a3->+0xC.
#include "types/hkStructureLayout.h"
#include "types/hkClass.h"

namespace {
// Struct_140b2f460_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2f460_a3 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2f460_a3) == 0x10, "Struct_140b2f460_a3 layout");
}
extern "C" __int64 hkMapBase_findKey(__int64 a, __int64 b);  // 140aa6700
extern "C" __int64 retargetClassInplace(__int64 a, __int64 b, __int64 c, unsigned int d);  // 140b2f920

extern "C" __int64 sub_140b2f460(hkStructureLayout* self, hkClass* klass, Struct_140b2f460_a3* classesDone, unsigned int recurse) {
    __int64 result = hkMapBase_findKey((__int64)classesDone, (__int64)klass);
    if ((int)result > classesDone->hashMask)
        return retargetClassInplace((__int64)klass, (__int64)self, (__int64)classesDone, recurse);
    return result;
}
