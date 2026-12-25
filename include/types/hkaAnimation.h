// hkaAnimation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fec0), bases from its RTTI.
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

struct hkaAnimatedReferenceFrame;
struct hkaAnnotationTrack;
struct hkaAnimation;

struct hkaAnimation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaAnimation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaAnimation* self);
    /* 002 */ void (*calcContentStatistics)(hkaAnimation* self, void* collector, void* class_);
    /* 003 */ void (*sampleTracks)(hkaAnimation* self, float time, void* transformTracksOut, void* floatTracksOut, void* cache);
    /* 004 */ void (*samplePartialTracks)(hkaAnimation* self, float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache);
    /* 005 */ void (*clearAllCacheKeys)(hkaAnimation* self, void* cache);
    /* 006 */ void (*sampleIndividualTransformTracks)(hkaAnimation* self, float time, void* tracks, uint32_t numTracks, void* transformOut);
    /* 007 */ void (*sampleIndividualFloatTracks)(hkaAnimation* self, float time, void* tracks, uint32_t numTracks, void* out);
    /* 008 */ int32_t (*getNumOriginalFrames)(hkaAnimation* self);
    /* 009 */ int32_t (*getNumDataChunks)(hkaAnimation* self, uint32_t frame, float delta);
    /* 00A */ void (*getDataChunks)(hkaAnimation* self, uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks);
    /* 00B */ int32_t (*getMaxSizeOfCombinedDataChunks)(hkaAnimation* self);
    /* 00C */ void (*getExtractedMotionReferenceFrame)(hkaAnimation* self, float time, void* motionOut);
    /* 00D */ void (*getExtractedMotionDeltaReferenceFrame)(hkaAnimation* self, float time, float nextTime, int32_t loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount);
    /* 00E */ uint32_t (*getNumAnnotations)(hkaAnimation* self, float startTime, float deltaTime);
    /* 00F */ uint32_t (*getAnnotations)(hkaAnimation* self, float startTime, float deltaTime, void* annotationsOut, uint32_t maxAnnotations);
};
static_assert(sizeof(hkaAnimation_vtbl) == 0x80, "hkaAnimation vtable");

struct hkaAnimation : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaAnimation();                     // slot 000
    virtual void sampleTracks(float time, void* transformTracksOut, void* floatTracksOut, void* cache); // slot 003
    virtual void samplePartialTracks(float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache); // slot 004
    virtual void clearAllCacheKeys(void* cache);        // slot 005
    virtual void sampleIndividualTransformTracks(float time, void* tracks, uint32_t numTracks, void* transformOut); // slot 006
    virtual void sampleIndividualFloatTracks(float time, void* tracks, uint32_t numTracks, void* out); // slot 007
    virtual int32_t getNumOriginalFrames();             // slot 008
    virtual int32_t getNumDataChunks(uint32_t frame, float delta); // slot 009
    virtual void getDataChunks(uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks); // slot 00A
    virtual int32_t getMaxSizeOfCombinedDataChunks();   // slot 00B
    virtual void getExtractedMotionReferenceFrame(float time, void* motionOut); // slot 00C
    virtual void getExtractedMotionDeltaReferenceFrame(float time, float nextTime, int32_t loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount); // slot 00D
    virtual uint32_t getNumAnnotations(float startTime, float deltaTime); // slot 00E
    virtual uint32_t getAnnotations(float startTime, float deltaTime, void* annotationsOut, uint32_t maxAnnotations); // slot 00F

    // flat union member was: const hkaAnimation_vtbl* vtbl;                // classhdr: vtable access

    int32_t type;                             // 10
    float duration;                           // 14
    int32_t numberOfTransformTracks;          // 18
    int32_t numberOfFloatTracks;              // 1C
    hkaAnimatedReferenceFrame* extractedMotion; // 20
    clib::hkArrayOf<hkaAnnotationTrack> annotationTracks; // 28

    // ---- class methods ----
    SKD_METHOD uint32_t getNumAnnotations_140c499d0(float start, float delta); // sub_140c499d0
};

static_assert(sizeof(hkaAnimation) == 0x38, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, memSizeAndFlags) == 0x08, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, referenceCount) == 0x0A, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, type) == 0x10, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, duration) == 0x14, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, numberOfTransformTracks) == 0x18, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, numberOfFloatTracks) == 0x1C, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, extractedMotion) == 0x20, "hkaAnimation layout");
static_assert(offsetof(hkaAnimation, annotationTracks) == 0x28, "hkaAnimation layout");
