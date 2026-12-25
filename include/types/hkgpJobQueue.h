// hkgpJobQueue -- Havok class (src: HAVOK_SDK): the class part of the names of the 2 methods that take it as `this` (1411627f0 141162850);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkgpJobQueue {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08
    unsigned char _pad_C[0x44];
    uint64_t unk50;                           // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    int32_t unk78;                            // 78
    int32_t unk7C;                            // 7C
    int32_t unk80;                            // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(hkgpJobQueue) == 0x88, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk08) == 0x08, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk50) == 0x50, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk58) == 0x58, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk60) == 0x60, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk70) == 0x70, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk78) == 0x78, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk7C) == 0x7C, "hkgpJobQueue layout");
static_assert(offsetof(hkgpJobQueue, unk80) == 0x80, "hkgpJobQueue layout");
