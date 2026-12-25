// hkDataArray__Value -- Havok class (src: HAVOK_SDK): the class part of the names of the 5 methods that take it as `this` (140c5af20 140c5af70 140c5b010 140c5b050 ...);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkDataArray__Value {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(hkDataArray__Value) == 0x10, "hkDataArray__Value layout");
static_assert(offsetof(hkDataArray__Value, unk00) == 0x00, "hkDataArray__Value layout");
static_assert(offsetof(hkDataArray__Value, unk08) == 0x08, "hkDataArray__Value layout");
