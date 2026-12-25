// GFxTimelineSnapshot -- Scaleform class (src: SCALEFORM_SDK): the class part of the names of the 2 methods that take it as `this` (140d5af10 140d64eb0);
// fields as they access them (unk<offset>), sizeof is the known prefix.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxTimelineSnapshot {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint32_t unk10;                           // 10
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    int64_t unk30;                            // 30
    uint64_t unk38;                           // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    int32_t unk60;                            // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(GFxTimelineSnapshot) == 0x68, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk00) == 0x00, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk08) == 0x08, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk10) == 0x10, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk18) == 0x18, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk20) == 0x20, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk28) == 0x28, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk30) == 0x30, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk38) == 0x38, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk48) == 0x48, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk50) == 0x50, "GFxTimelineSnapshot layout");
static_assert(offsetof(GFxTimelineSnapshot, unk60) == 0x60, "GFxTimelineSnapshot layout");
