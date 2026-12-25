// hkaDefaultAnimationControl -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkaAnimationControl at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkaAnimationControl=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkaAnimationControl.h"

struct hkaAnimationBinding;
struct hkaAnimationControlListener;
struct hkaDefaultAnimationControlListener;
struct hkaDefaultAnimationControlMapperData;
struct hkaDefaultAnimationControl;

struct hkaDefaultAnimationControl_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaDefaultAnimationControl* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaDefaultAnimationControl* self);
    /* 002 */ void (*calcContentStatistics)(hkaDefaultAnimationControl* self, void* collector, void* class_);
    /* 003 */ void (*update)(hkaDefaultAnimationControl* self, float stepDelta);
    /* 004 */ void (*getFutureTime)(hkaDefaultAnimationControl* self, float stepDelta, void* localTimeOut, void* loopsOut);
    /* 005 */ void (*sampleTracks)(hkaDefaultAnimationControl* self, void* transformTracksOut, void* floatTracksOut, void* cache);
    /* 006 */ void (*samplePartialTracks)(hkaDefaultAnimationControl* self, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache);
    /* 007 */ void (*getExtractedMotionDeltaReferenceFrame)(hkaDefaultAnimationControl* self, float deltaTime, void* deltaMotionOut);
    /* 008 */ int32_t (*getNumberOfTransformTracks)(hkaDefaultAnimationControl* self);
    /* 009 */ int32_t (*getNumberOfFloatTracks)(hkaDefaultAnimationControl* self);
    /* 00A */ int32_t (*getNumTransformTrackToBoneIndices)(hkaDefaultAnimationControl* self);
    /* 00B */ void* (*getTransformTrackToBoneIndices)(hkaDefaultAnimationControl* self);
    /* 00C */ int32_t (*getNumFloatTrackToFloatSlotIndices)(hkaDefaultAnimationControl* self);
    /* 00D */ void* (*getFloatTrackToFloatSlotIndices)(hkaDefaultAnimationControl* self);
};
static_assert(sizeof(hkaDefaultAnimationControl_vtbl) == 0x70, "hkaDefaultAnimationControl vtable");

struct hkaDefaultAnimationControl : public hkaAnimationControl {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaDefaultAnimationControl();       // slot 000
    virtual void update(float stepDelta) override;      // slot 003  retail: sub_140bf5ee0
    virtual void getFutureTime(float stepDelta, void* localTimeOut, void* loopsOut) override; // slot 004  retail: sub_140bf61f0
    virtual void sampleTracks(void* transformTracksOut, void* floatTracksOut, void* cache) override; // slot 005  retail: sub_140bf6460
    virtual void samplePartialTracks(uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache) override; // slot 006  retail: sub_140bf6620
    virtual void getExtractedMotionDeltaReferenceFrame(float deltaTime, void* deltaMotionOut) override; // slot 007  retail: sub_140bf6670
    virtual int32_t getNumberOfTransformTracks() override; // slot 008  retail: sub_140bf63d0
    virtual int32_t getNumberOfFloatTracks() override;  // slot 009  retail: sub_140bf6400
    virtual int32_t getNumTransformTrackToBoneIndices() override; // slot 00A  retail: sub_140bf6420
    virtual void* getTransformTrackToBoneIndices() override; // slot 00B  retail: sub_140bf6440

    // flat union member was: const hkaDefaultAnimationControl_vtbl* vtbl;  // classhdr: vtable access

    float masterWeight;                       // 58
    float playbackSpeed;                      // 5C
    uint32_t overflowCount;                   // 60
    uint32_t underflowCount;                  // 64
    int32_t maxCycles;                        // 68
    unsigned char _pad_6C[0x4];
    clib::hkVector4f easeInCurve;             // 70
    clib::hkVector4f easeOutCurve;            // 80
    float easeInvDuration;                    // 90
    float easeT;                              // 94
    int32_t easeStatus;                       // 98
    float cropStartAmountLocalTime;           // 9C
    float cropEndAmountLocalTime;             // A0
    unsigned char _pad_A4[0x4];
    clib::hkArrayOf<hkaDefaultAnimationControlListener*> defaultListeners; // A8
    hkaDefaultAnimationControlMapperData* mapper; // B8
};

static_assert(sizeof(hkaDefaultAnimationControl) == 0xC0, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, memSizeAndFlags) == 0x08, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, referenceCount) == 0x0A, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, localTime) == 0x10, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, weight) == 0x14, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, transformTrackWeights) == 0x18, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, floatTrackWeights) == 0x28, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, binding) == 0x38, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, listeners) == 0x40, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, motionTrackWeight) == 0x50, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, masterWeight) == 0x58, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, playbackSpeed) == 0x5C, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, overflowCount) == 0x60, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, underflowCount) == 0x64, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, maxCycles) == 0x68, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, easeInCurve) == 0x70, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, easeOutCurve) == 0x80, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, easeInvDuration) == 0x90, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, easeT) == 0x94, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, easeStatus) == 0x98, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, cropStartAmountLocalTime) == 0x9C, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, cropEndAmountLocalTime) == 0xA0, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, defaultListeners) == 0xA8, "hkaDefaultAnimationControl layout");
static_assert(offsetof(hkaDefaultAnimationControl, mapper) == 0xB8, "hkaDefaultAnimationControl layout");
