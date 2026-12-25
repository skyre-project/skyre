// name: hkDataArrayImpl::asHalf  // src: LE_MAP (?asHalf@hkDataArrayImpl@@; ambiguous LE match settled by vtable slot 0xf of hkDataArrayImpl)
// sub_140c5f710: the base implementation for arrays that hold no half floats: returns the half of 0.0 (the top 16 bits of
// the float), whatever the index.
// Virtual (slot 15 of hkDataArrayImpl 141a173b0 and of the arrays that do not override it: VariableIntArrayImplementation,
// BasicArrayImplementation<unsigned char,1>, ByteArrayImplementation, ...); Havok's data-object layer reads members this way
// when it converts versioned Havok data; normal play with native 2010.2 packfiles probably does not reach it.
#include <string.h>
#include "types/hkHalf.h"
#include "types/hkDataArrayImpl.h"

namespace {
// HalfOf: hkHalf keeps the upper 16 bits of an IEEE float
hkHalf HalfOf(float value) {
    int bits;
    memcpy(&bits, &value, sizeof(bits));
    hkHalf half;
    half.value = (int16_t)(bits >> 16);
    return half;
}
}  // namespace

// hkHalf is returned through a hidden result pointer (second register, after `this`)
extern "C" hkHalf* sub_140c5f710(const hkDataArrayImpl* self, hkHalf* result, int index) {
    (void)self;
    (void)index;
    *result = HalfOf(0.0f);
    return result;
}
