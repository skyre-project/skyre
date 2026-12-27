// name: GFxAmpCurrentState::operator!=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.702; declared bool GFxAmpCurrentState::operator!=(GFxAmpCurrentState const &)const)
// sub_140e587b0: inequality comparison for a GFx/Scaleform descriptor struct
#include <stdint.h>
#include <string.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {

struct GFxStr {
    uintptr_t pData;

    __forceinline const char* c_str() const {
        return reinterpret_cast<const char*>((pData & ~uintptr_t(3)) + 0xC);
    }

    __forceinline bool operator!=(const GFxStr& rhs) const {
        return strcmp(c_str(), rhs.c_str()) != 0;
    }
};

struct Obj {
    char pad00[0x10];
    uint32_t f10;
    uint32_t pad14;
    GFxStr s18;
    GFxStr s20;
    GFxStr s28;
    GFxStr s30;
    GFxStr s38;
    GFxStr* arr40;
    uint64_t size48;
    uint64_t cap50;
    float f58;
    float f5C;
    float f60;
    float f64;
    uint64_t f68;
    uint32_t f70;
    uint32_t f74;
};

}  // namespace

extern "C" bool sub_140e587b0(const Obj* lhs /* src: GUESS (medium) */, const Obj* rhs /* src: GUESS (medium) */) {
    if (lhs->f10 != rhs->f10)
        return true;
    if (lhs->s18 != rhs->s18)
        return true;
    if (lhs->s20 != rhs->s20)
        return true;
    if (lhs->s28 != rhs->s28)
        return true;
    if (lhs->s30 != rhs->s30)
        return true;
    if (lhs->s38 != rhs->s38)
        return true;

    // Element counts must match before comparing the array contents.
    size_t count = lhs->size48;  // src: GUESS (high); src: SCALEFORM_SDK (UPInt element count)
    if (count != rhs->size48)
        return true;
    for (size_t index = 0; index < count; ++index) {  // src: GUESS (high)
        if (lhs->arr40[index] != rhs->arr40[index])
            return true;
    }

    if (fabsf(lhs->f58 - rhs->f58) > 0.0001 ||
        fabsf(lhs->f5C - rhs->f5C) > 0.0001 ||
        fabsf(lhs->f60 - rhs->f60) > 0.0001 ||
        fabsf(lhs->f64 - rhs->f64) > 0.0001)
        return true;

    if (lhs->f68 != rhs->f68)
        return true;
    if (lhs->f70 != rhs->f70)
        return true;
    if (lhs->f74 != rhs->f74)
        return true;

    return false;
}
