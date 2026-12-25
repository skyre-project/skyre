// hkbClipGeneratorInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cfb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbClipGeneratorEcho;
struct hkbClipGeneratorInternalState;

struct hkbClipGeneratorInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbClipGeneratorInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbClipGeneratorInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbClipGeneratorInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbClipGeneratorInternalState_vtbl) == 0x18, "hkbClipGeneratorInternalState vtable");

struct hkbClipGeneratorInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbClipGeneratorInternalState();    // slot 000

    // flat union member was: const hkbClipGeneratorInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkQsTransformf extractedMotion;     // 10
    clib::hkArrayOf<hkbClipGeneratorEcho> echos; // 40
    float localTime;                          // 50
    float time;                               // 54
    float previousUserControlledTimeFraction; // 58
    int32_t bufferSize;                       // 5C
    int32_t echoBufferSize;                   // 60
    bool atEnd;                               // 64
    bool ignoreStartTime;                     // 65
    bool pingPongBackward;                    // 66
    unsigned char _pad_67[0x9];
};

static_assert(sizeof(hkbClipGeneratorInternalState) == 0x70, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, memSizeAndFlags) == 0x08, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, referenceCount) == 0x0A, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, extractedMotion) == 0x10, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, echos) == 0x40, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, localTime) == 0x50, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, time) == 0x54, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, previousUserControlledTimeFraction) == 0x58, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, bufferSize) == 0x5C, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, echoBufferSize) == 0x60, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, atEnd) == 0x64, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, ignoreStartTime) == 0x65, "hkbClipGeneratorInternalState layout");
static_assert(offsetof(hkbClipGeneratorInternalState, pingPongBackward) == 0x66, "hkbClipGeneratorInternalState layout");
