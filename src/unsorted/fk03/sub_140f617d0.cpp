// name: NiFloatInterpolator::GetKeyCount  // src: COMMONLIB (vtable slot 0x3a: std::uint32_t GetKeyCount(std::uint16_t a_channel) const override)
// sub_140f617d0: returns *(unsigned int*)(*(void**)((char*)this + 0x20) + 0x10) or 0 if null
#include "types/NiFloatInterpolator.h"
#include "types/NiFloatData.h"
extern "C" unsigned int sub_140f617d0(NiFloatInterpolator* interpolator /* src: GUESS (medium) */) {
    NiFloatData* p = interpolator->floatData;
    if (!p)
        return 0;
    return p->numKeys;
}
