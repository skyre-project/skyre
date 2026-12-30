// hkaSplineCompressedAnimation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fdc0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkaSplineCompressedAnimation/hkaSplineCompressedAnimation.cpp;
// keep it in step with the class file.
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
struct hkaSplineCompressedAnimation;

struct hkaSplineCompressedAnimation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaSplineCompressedAnimation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaSplineCompressedAnimation* self);
    /* 002 */ void (*calcContentStatistics)(hkaSplineCompressedAnimation* self, void* collector, void* class_);
    /* 003 */ void (*sampleTracks)(hkaSplineCompressedAnimation* self, float time, void* transformTracksOut, void* floatTracksOut, void* cache);
    /* 004 */ void (*samplePartialTracks)(hkaSplineCompressedAnimation* self, float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache);
    /* 005 */ void (*clearAllCacheKeys)(hkaSplineCompressedAnimation* self, void* cache);
    /* 006 */ void (*sampleIndividualTransformTracks)(hkaSplineCompressedAnimation* self, float time, void* tracks, uint32_t numTracks, void* transformOut);
    /* 007 */ void (*sampleIndividualFloatTracks)(hkaSplineCompressedAnimation* self, float time, void* tracks, uint32_t numTracks, void* out);
    /* 008 */ int32_t (*getNumOriginalFrames)(hkaSplineCompressedAnimation* self);
    /* 009 */ int32_t (*getNumDataChunks)(hkaSplineCompressedAnimation* self, uint32_t frame, float delta);
    /* 00A */ void (*getDataChunks)(hkaSplineCompressedAnimation* self, uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks);
    /* 00B */ int32_t (*getMaxSizeOfCombinedDataChunks)(hkaSplineCompressedAnimation* self);
    /* 00C */ void (*getExtractedMotionReferenceFrame)(hkaSplineCompressedAnimation* self, float time, void* motionOut);
    /* 00D */ void (*getExtractedMotionDeltaReferenceFrame)(hkaSplineCompressedAnimation* self, float time, float nextTime, int32_t loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount);
    /* 00E */ uint32_t (*getNumAnnotations)(hkaSplineCompressedAnimation* self, float startTime, float deltaTime);
    /* 00F */ uint32_t (*getAnnotations)(hkaSplineCompressedAnimation* self, float startTime, float deltaTime, void* annotationsOut, uint32_t maxAnnotations);
};
static_assert(sizeof(hkaSplineCompressedAnimation_vtbl) == 0x80, "hkaSplineCompressedAnimation vtable");

struct hkaSplineCompressedAnimation : public hkaAnimation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaSplineCompressedAnimation();     // slot 000
    virtual void sampleTracks(float time, void* transformTracksOut, void* floatTracksOut, void* cache) override; // slot 003  retail: sub_140c4ca00
    virtual void samplePartialTracks(float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache) override; // slot 004  retail: sub_140c4ca40
    virtual void sampleIndividualTransformTracks(float time, void* tracks, uint32_t numTracks, void* transformOut) override; // slot 006  retail: sub_140c4cd50
    virtual void sampleIndividualFloatTracks(float time, void* tracks, uint32_t numTracks, void* out) override; // slot 007  retail: sub_140c4cfe0
    virtual int32_t getNumOriginalFrames() override;    // slot 008  retail: sub_140c4d1e0
    virtual int32_t getNumDataChunks(uint32_t frame, float delta) override; // slot 009  retail: sub_140c4d1f0
    virtual void getDataChunks(uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks) override; // slot 00A  retail: sub_140c4d200
    virtual int32_t getMaxSizeOfCombinedDataChunks() override; // slot 00B  retail: sub_140c4d290

    // flat union member was: const hkaSplineCompressedAnimation_vtbl* vtbl; // classhdr: vtable access

    int32_t numFrames;                        // 38
    int32_t numBlocks;                        // 3C
    int32_t maxFramesPerBlock;                // 40
    int32_t maskAndQuantizationSize;          // 44
    float blockDuration;                      // 48
    float blockInverseDuration;               // 4C
    float frameDuration;                      // 50
    unsigned char _pad_54[0x4];
    clib::hkArrayOf<uint32_t> blockOffsets;   // 58
    clib::hkArrayOf<uint32_t> floatBlockOffsets; // 68
    clib::hkArrayOf<uint32_t> transformOffsets; // 78
    clib::hkArrayOf<uint32_t> floatOffsets;   // 88
    clib::hkArrayOf<uint8_t> data;            // 98
    int32_t endian;                           // A8
    unsigned char _pad_AC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sampleTracks_140c4ca00(long long a2, long long transformOut /* src: GUESS (medium) */, long long floatOut /* src: GUESS (medium) */, long long cache /* src: GUESS (medium) */); // sub_140c4ca00
    SKD_METHOD void samplePartialTracks_140c4ca40(float time /* src: GUESS (medium) */, unsigned int maxTransforms /* src: GUESS (medium) */, char* transformOut /* src: GUESS (medium) */, unsigned int maxFloats /* src: GUESS (medium) */, float* floatOut /* src: GUESS (medium) */); // sub_140c4ca40
    SKD_METHOD void sampleIndividualTransformTracks_140c4cd50(float time /* src: GUESS (medium) */, const int16_t* trackList /* src: GUESS (medium) */, unsigned int trackCount /* src: GUESS (medium) */, char* transformOut /* src: GUESS (medium) */); // sub_140c4cd50
    SKD_METHOD void sampleIndividualFloatTracks_140c4cfe0(float time /* src: GUESS (medium) */, const int16_t* trackList /* src: GUESS (medium) */, unsigned int trackCount /* src: GUESS (medium) */, float* floatOut /* src: GUESS (medium) */); // sub_140c4cfe0
    static SKD_METHOD void deinterleaveFloat(const float* src, int stride, int count, int row, int col, void* dst__p); // sub_140c50170
    static SKD_METHOD unsigned char packQuantizationTypes(unsigned char translation, unsigned char rotation, unsigned char scale); // sub_140c501d0
    static SKD_METHOD void Linspace(int count, float** out, float start, float end); // sub_140c508e0
};

static_assert(sizeof(hkaSplineCompressedAnimation) == 0xB0, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, memSizeAndFlags) == 0x08, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, referenceCount) == 0x0A, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, type) == 0x10, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, duration) == 0x14, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, numberOfTransformTracks) == 0x18, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, numberOfFloatTracks) == 0x1C, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, extractedMotion) == 0x20, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, annotationTracks) == 0x28, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, numFrames) == 0x38, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, numBlocks) == 0x3C, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, maxFramesPerBlock) == 0x40, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, maskAndQuantizationSize) == 0x44, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, blockDuration) == 0x48, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, blockInverseDuration) == 0x4C, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, frameDuration) == 0x50, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, blockOffsets) == 0x58, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, floatBlockOffsets) == 0x68, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, transformOffsets) == 0x78, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, floatOffsets) == 0x88, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, data) == 0x98, "hkaSplineCompressedAnimation layout");
static_assert(offsetof(hkaSplineCompressedAnimation, endian) == 0xA8, "hkaSplineCompressedAnimation layout");
