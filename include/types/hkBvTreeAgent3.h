// hkBvTreeAgent3 -- Havok class (src: HAVOK_SDK): the class part of the names of the 2 methods that take it as `this` (140c348c0 140c34cc0);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkBvTreeAgent3 {
    void* unk00;                              // 00
    void* bodyB;                              // 08  // src: GUESS (confidence: medium) (second body passed to the tree query, gives its shape)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    unsigned char unk30[0x50];                // 30
    unsigned char unk80[0x8];                 // 80
};
static_assert(sizeof(hkBvTreeAgent3) == 0x88, "hkBvTreeAgent3 layout");
static_assert(offsetof(hkBvTreeAgent3, unk00) == 0x00, "hkBvTreeAgent3 layout");
static_assert(offsetof(hkBvTreeAgent3, bodyB) == 0x08, "hkBvTreeAgent3 layout");
static_assert(offsetof(hkBvTreeAgent3, unk18) == 0x18, "hkBvTreeAgent3 layout");
static_assert(offsetof(hkBvTreeAgent3, unk30) == 0x30, "hkBvTreeAgent3 layout");
static_assert(offsetof(hkBvTreeAgent3, unk80) == 0x80, "hkBvTreeAgent3 layout");
