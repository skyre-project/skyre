// hkaAnimationControl -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkaAnimationBinding;
struct hkaAnimationControlListener;
struct hkaAnimationControl;

struct hkaAnimationControl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaAnimationControl* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaAnimationControl* self);
    /* 002 */ void (*calcContentStatistics)(hkaAnimationControl* self, void* collector, void* class_);
    /* 003 */ void (*update)(hkaAnimationControl* self, float stepDelta);
    /* 004 */ void (*getFutureTime)(hkaAnimationControl* self, float stepDelta, void* localTimeOut, void* loopsOut);
    /* 005 */ void (*sampleTracks)(hkaAnimationControl* self, void* transformTracksOut, void* floatTracksOut, void* cache);
    /* 006 */ void (*samplePartialTracks)(hkaAnimationControl* self, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache);
    /* 007 */ void (*getExtractedMotionDeltaReferenceFrame)(hkaAnimationControl* self, float deltaTime, void* deltaMotionOut);
    /* 008 */ int32_t (*getNumberOfTransformTracks)(hkaAnimationControl* self);
    /* 009 */ int32_t (*getNumberOfFloatTracks)(hkaAnimationControl* self);
    /* 00A */ int32_t (*getNumTransformTrackToBoneIndices)(hkaAnimationControl* self);
    /* 00B */ void* (*getTransformTrackToBoneIndices)(hkaAnimationControl* self);
    /* 00C */ int32_t (*getNumFloatTrackToFloatSlotIndices)(hkaAnimationControl* self);
    /* 00D */ void* (*getFloatTrackToFloatSlotIndices)(hkaAnimationControl* self);
};
static_assert(sizeof(hkaAnimationControl_vtbl) == 0x70, "hkaAnimationControl vtable");

struct hkaAnimationControl : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaAnimationControl();              // slot 000
    virtual void update(float stepDelta);               // slot 003
    virtual void getFutureTime(float stepDelta, void* localTimeOut, void* loopsOut); // slot 004
    virtual void sampleTracks(void* transformTracksOut, void* floatTracksOut, void* cache); // slot 005
    virtual void samplePartialTracks(uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache); // slot 006
    virtual void getExtractedMotionDeltaReferenceFrame(float deltaTime, void* deltaMotionOut); // slot 007
    virtual int32_t getNumberOfTransformTracks();       // slot 008
    virtual int32_t getNumberOfFloatTracks();           // slot 009
    virtual int32_t getNumTransformTrackToBoneIndices(); // slot 00A
    virtual void* getTransformTrackToBoneIndices();     // slot 00B
    virtual int32_t getNumFloatTrackToFloatSlotIndices(); // slot 00C
    virtual void* getFloatTrackToFloatSlotIndices();    // slot 00D

    // flat union member was: const hkaAnimationControl_vtbl* vtbl;         // classhdr: vtable access

    float localTime;                          // 10
    float weight;                             // 14
    clib::hkArrayOf<uint8_t> transformTrackWeights; // 18
    clib::hkArrayOf<uint8_t> floatTrackWeights; // 28
    hkaAnimationBinding* binding;             // 38
    clib::hkArrayOf<hkaAnimationControlListener*> listeners; // 40
    float motionTrackWeight;                  // 50
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(hkaAnimationControl) == 0x58, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, memSizeAndFlags) == 0x08, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, referenceCount) == 0x0A, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, localTime) == 0x10, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, weight) == 0x14, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, transformTrackWeights) == 0x18, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, floatTrackWeights) == 0x28, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, binding) == 0x38, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, listeners) == 0x40, "hkaAnimationControl layout");
static_assert(offsetof(hkaAnimationControl, motionTrackWeight) == 0x50, "hkaAnimationControl layout");
