// hkGeomHull -- Havok class (src: HAVOK_SDK): the class part of the names of the 2 methods that take it as `this` (141117c70 141118340);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkGeomHull {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0xC];                 // 08
    uint32_t unk14;                           // 14
};
static_assert(sizeof(hkGeomHull) == 0x18, "hkGeomHull layout");
static_assert(offsetof(hkGeomHull, unk08) == 0x08, "hkGeomHull layout");
static_assert(offsetof(hkGeomHull, unk14) == 0x14, "hkGeomHull layout");
