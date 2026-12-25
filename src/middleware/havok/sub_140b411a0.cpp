// name: hkMoppBvTreeShapeBase::queryObb  // src: HAVOK_SDK (vtable slot 0xd of hkMoppBvTreeShapeBase, declared by hkMoppBvTreeShapeBase: void queryObb(void* obbToMopp, void* extent, float tolerance, void* hits))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b411a0: forwards to sub_140b921a0 using a local out-buffer and this->+0x28.
#include "types/hkMoppBvTreeShapeBase.h"
#include <windows.h>

extern "C" __int64 hkpMoppObbVirtualMachine_queryObb(void* out, void* p, long long a, long long b, float c, __int64 d);  // 140b921a0

extern "C" __int64 sub_140b411a0(hkMoppBvTreeShapeBase* self, long long obbToMopp, long long extent, float tolerance, __int64 hits) {
    char machine[0x58];
    return hkpMoppObbVirtualMachine_queryObb(machine, self->code, obbToMopp, extent, tolerance, hits);
}
