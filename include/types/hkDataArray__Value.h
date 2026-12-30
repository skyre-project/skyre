// hkDataArray__Value -- Havok class (src: HAVOK_SDK): the class part of the names of the 5 methods that take it as `this` (140c5af20 140c5af70 140c5b010 140c5b050 ...);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkDataArray__Value {
    void* arrayImpl;                          // 00  // src: GUESS (confidence: medium) (array implementation whose virtual functions read and write the element)
    uint32_t index;                           // 08  // src: GUESS (confidence: medium) (element index passed to the array functions)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(hkDataArray__Value) == 0x10, "hkDataArray__Value layout");
static_assert(offsetof(hkDataArray__Value, arrayImpl) == 0x00, "hkDataArray__Value layout");
static_assert(offsetof(hkDataArray__Value, index) == 0x08, "hkDataArray__Value layout");
