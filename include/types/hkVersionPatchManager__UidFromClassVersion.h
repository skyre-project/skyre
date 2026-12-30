// hkVersionPatchManager__UidFromClassVersion -- Havok class (src: HAVOK_SDK): the class part of the names of the 2 methods that take it as `this` (140c744a0 140c74570);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkVersionPatchManager__UidFromClassVersion {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    int32_t uidCount;                         // 20  // src: GUESS (confidence: medium) (size of the uid array, a new entry gets it as id)
    int32_t unk24;                            // 24
    unsigned char unk28[0x8];                 // 28
};
static_assert(sizeof(hkVersionPatchManager__UidFromClassVersion) == 0x30, "hkVersionPatchManager__UidFromClassVersion layout");
static_assert(offsetof(hkVersionPatchManager__UidFromClassVersion, unk18) == 0x18, "hkVersionPatchManager__UidFromClassVersion layout");
static_assert(offsetof(hkVersionPatchManager__UidFromClassVersion, uidCount) == 0x20, "hkVersionPatchManager__UidFromClassVersion layout");
static_assert(offsetof(hkVersionPatchManager__UidFromClassVersion, unk24) == 0x24, "hkVersionPatchManager__UidFromClassVersion layout");
static_assert(offsetof(hkVersionPatchManager__UidFromClassVersion, unk28) == 0x28, "hkVersionPatchManager__UidFromClassVersion layout");
