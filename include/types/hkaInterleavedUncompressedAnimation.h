// hkaInterleavedUncompressedAnimation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fbd0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkaAnimation at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkaAnimation=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkaAnimation.h"

struct hkaAnimatedReferenceFrame;
struct hkaAnnotationTrack;
struct hkaInterleavedUncompressedAnimation;

struct hkaInterleavedUncompressedAnimation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaInterleavedUncompressedAnimation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaInterleavedUncompressedAnimation* self);
    /* 002 */ void (*calcContentStatistics)(hkaInterleavedUncompressedAnimation* self, void* collector, void* class_);
    /* 003 */ void (*sampleTracks)(hkaInterleavedUncompressedAnimation* self, float time, void* transformTracksOut, void* floatTracksOut, void* cache);
    /* 004 */ void (*samplePartialTracks)(hkaInterleavedUncompressedAnimation* self, float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache);
    /* 005 */ void (*clearAllCacheKeys)(hkaInterleavedUncompressedAnimation* self, void* cache);
    /* 006 */ void (*sampleIndividualTransformTracks)(hkaInterleavedUncompressedAnimation* self, float time, void* tracks, uint32_t numTracks, void* transformOut);
    /* 007 */ void (*sampleIndividualFloatTracks)(hkaInterleavedUncompressedAnimation* self, float time, void* tracks, uint32_t numTracks, void* out);
    /* 008 */ int32_t (*getNumOriginalFrames)(hkaInterleavedUncompressedAnimation* self);
    /* 009 */ int32_t (*getNumDataChunks)(hkaInterleavedUncompressedAnimation* self, uint32_t frame, float delta);
    /* 00A */ void (*getDataChunks)(hkaInterleavedUncompressedAnimation* self, uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks);
    /* 00B */ int32_t (*getMaxSizeOfCombinedDataChunks)(hkaInterleavedUncompressedAnimation* self);
    /* 00C */ void (*getExtractedMotionReferenceFrame)(hkaInterleavedUncompressedAnimation* self, float time, void* motionOut);
    /* 00D */ void (*getExtractedMotionDeltaReferenceFrame)(hkaInterleavedUncompressedAnimation* self, float time, float nextTime, int32_t loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount);
    /* 00E */ uint32_t (*getNumAnnotations)(hkaInterleavedUncompressedAnimation* self, float startTime, float deltaTime);
    /* 00F */ uint32_t (*getAnnotations)(hkaInterleavedUncompressedAnimation* self, float startTime, float deltaTime, void* annotationsOut, uint32_t maxAnnotations);
};
static_assert(sizeof(hkaInterleavedUncompressedAnimation_vtbl) == 0x80, "hkaInterleavedUncompressedAnimation vtable");

struct hkaInterleavedUncompressedAnimation : public hkaAnimation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaInterleavedUncompressedAnimation(); // slot 000
    virtual void sampleTracks(float time, void* transformTracksOut, void* floatTracksOut, void* cache) override; // slot 003  retail: sub_140c4a170
    virtual void samplePartialTracks(float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache) override; // slot 004  retail: sub_140c4a1b0
    virtual void sampleIndividualTransformTracks(float time, void* tracks, uint32_t numTracks, void* transformOut) override; // slot 006  retail: sub_140c4a460
    virtual void sampleIndividualFloatTracks(float time, void* tracks, uint32_t numTracks, void* out) override; // slot 007  retail: sub_140c4a700
    virtual int32_t getNumOriginalFrames() override;    // slot 008  retail: sub_140c4ab10
    virtual int32_t getNumDataChunks(uint32_t frame, float delta) override; // slot 009  retail: sub_140c4ab30
    virtual void getDataChunks(uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks) override; // slot 00A  retail: sub_140c4ab50
    virtual int32_t getMaxSizeOfCombinedDataChunks() override; // slot 00B  retail: sub_140c4abd0

    // flat union member was: const hkaInterleavedUncompressedAnimation_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<clib::hkQsTransformf> transforms; // 38
    clib::hkArrayOf<float> floats;            // 48

    // ---- class methods ----
    SKD_METHOD int getNumOriginalFrames_140c4ab10();    // sub_140c4ab10
    SKD_METHOD unsigned int getMaxSizeOfCombinedDataChunks_140c4abd0(); // sub_140c4abd0
};

static_assert(sizeof(hkaInterleavedUncompressedAnimation) == 0x58, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, memSizeAndFlags) == 0x08, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, referenceCount) == 0x0A, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, type) == 0x10, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, duration) == 0x14, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, numberOfTransformTracks) == 0x18, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, numberOfFloatTracks) == 0x1C, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, extractedMotion) == 0x20, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, annotationTracks) == 0x28, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, transforms) == 0x38, "hkaInterleavedUncompressedAnimation layout");
static_assert(offsetof(hkaInterleavedUncompressedAnimation, floats) == 0x48, "hkaInterleavedUncompressedAnimation layout");
