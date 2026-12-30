// hkbClosestLocalFrameCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkLocalFrameCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkLocalFrameCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkLocalFrameCollector.h"

struct hkLocalFrame;
struct hkbClosestLocalFrameCollector;

struct hkbClosestLocalFrameCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbClosestLocalFrameCollector* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbClosestLocalFrameCollector* self);
    /* 002 */ void (*calcContentStatistics)(hkbClosestLocalFrameCollector* self, void* collector, void* class_);
    /* 003 */ void (*addFrame)(hkbClosestLocalFrameCollector* self, hkLocalFrame* frame, float distance);
};
static_assert(sizeof(hkbClosestLocalFrameCollector_vtbl) == 0x20, "hkbClosestLocalFrameCollector vtable");

struct hkbClosestLocalFrameCollector : public hkLocalFrameCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbClosestLocalFrameCollector();    // slot 000
    virtual void addFrame(hkLocalFrame* frame, float distance) override; // slot 003  retail: sub_140b27a20

    // flat union member was: const hkbClosestLocalFrameCollector_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_10[0x10];
    int64_t unk20;                            // 20
    int64_t unk28;                            // 28
    int64_t unk30;                            // 30
    uint16_t unk38;                           // 38
    unsigned char _pad_3A[0x6];
    float unk40;                              // 40
    unsigned char _pad_44[0x14];
    int64_t unk58;                            // 58
    int64_t unk60;                            // 60
    int64_t unk68;                            // 68
    uint16_t unk70;                           // 70
    unsigned char _pad_72[0x6];
    float unk78;                              // 78
    unsigned char _pad_7C[0x4];
    void* namePattern;                        // 80  // src: GUESS (confidence: medium) (text with optional wildcard compared with the frame name)
    int64_t unk88;                            // 88
};

static_assert(sizeof(hkbClosestLocalFrameCollector) == 0x90, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, memSizeAndFlags) == 0x08, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, referenceCount) == 0x0A, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk20) == 0x20, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk28) == 0x28, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk30) == 0x30, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk38) == 0x38, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk40) == 0x40, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk58) == 0x58, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk60) == 0x60, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk68) == 0x68, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk70) == 0x70, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk78) == 0x78, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, namePattern) == 0x80, "hkbClosestLocalFrameCollector layout");
static_assert(offsetof(hkbClosestLocalFrameCollector, unk88) == 0x88, "hkbClosestLocalFrameCollector layout");
