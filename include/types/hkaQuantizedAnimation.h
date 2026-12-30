// hkaQuantizedAnimation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14326fca0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkaQuantizedAnimation/hkaQuantizedAnimation.cpp;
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
struct hkaSkeleton;
struct hkaQuantizedAnimation;

struct hkaQuantizedAnimation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkaQuantizedAnimation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkaQuantizedAnimation* self);
    /* 002 */ void (*calcContentStatistics)(hkaQuantizedAnimation* self, void* collector, void* class_);
    /* 003 */ void (*sampleTracks)(hkaQuantizedAnimation* self, float time, void* transformTracksOut, void* floatTracksOut, void* cache);
    /* 004 */ void (*samplePartialTracks)(hkaQuantizedAnimation* self, float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache);
    /* 005 */ void (*clearAllCacheKeys)(hkaQuantizedAnimation* self, void* cache);
    /* 006 */ void (*sampleIndividualTransformTracks)(hkaQuantizedAnimation* self, float time, void* tracks, uint32_t numTracks, void* transformOut);
    /* 007 */ void (*sampleIndividualFloatTracks)(hkaQuantizedAnimation* self, float time, void* tracks, uint32_t numTracks, void* out);
    /* 008 */ int32_t (*getNumOriginalFrames)(hkaQuantizedAnimation* self);
    /* 009 */ int32_t (*getNumDataChunks)(hkaQuantizedAnimation* self, uint32_t frame, float delta);
    /* 00A */ void (*getDataChunks)(hkaQuantizedAnimation* self, uint32_t frame, float delta, void* dataChunks, int32_t numDataChunks);
    /* 00B */ int32_t (*getMaxSizeOfCombinedDataChunks)(hkaQuantizedAnimation* self);
    /* 00C */ void (*getExtractedMotionReferenceFrame)(hkaQuantizedAnimation* self, float time, void* motionOut);
    /* 00D */ void (*getExtractedMotionDeltaReferenceFrame)(hkaQuantizedAnimation* self, float time, float nextTime, int32_t loops, void* deltaMotionOut, float cropStartAmount, float cropEndAmount);
    /* 00E */ uint32_t (*getNumAnnotations)(hkaQuantizedAnimation* self, float startTime, float deltaTime);
    /* 00F */ uint32_t (*getAnnotations)(hkaQuantizedAnimation* self, float startTime, float deltaTime, void* annotationsOut, uint32_t maxAnnotations);
};
static_assert(sizeof(hkaQuantizedAnimation_vtbl) == 0x80, "hkaQuantizedAnimation vtable");

struct hkaQuantizedAnimation : public hkaAnimation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkaQuantizedAnimation();            // slot 000
    virtual void sampleTracks(float time, void* transformTracksOut, void* floatTracksOut, void* cache) override; // slot 003  retail: sub_140c4b180
    virtual void samplePartialTracks(float time, uint32_t maxNumTransformTracks, void* transformTracksOut, uint32_t maxNumFloatTracks, void* floatTracksOut, void* cache) override; // slot 004  retail: sub_140c4b5f0
    virtual void sampleIndividualTransformTracks(float time, void* tracks, uint32_t numTracks, void* transformOut) override; // slot 006  retail: sub_140c4bad0
    virtual void sampleIndividualFloatTracks(float time, void* tracks, uint32_t numTracks, void* out) override; // slot 007  retail: sub_140c4bae0
    virtual int32_t getNumOriginalFrames() override;    // slot 008  retail: sub_140c4baf0

    // flat union member was: const hkaQuantizedAnimation_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<uint8_t> data;            // 38
    uint32_t endian;                          // 48
    unsigned char _pad_4C[0x4];
    hkaSkeleton* skeleton;                    // 50  // src: HAVOK_SDK (type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* ctor(char* binding /* name src: FO4_PDB */, char* skeleton /* name src: FO4_PDB */, void* a4__p); // sub_140bfe6a0
    SKD_METHOD char* ctor_feaf0(char* binding /* name src: FO4_PDB */, long long skeleton /* name src: FO4_PDB */, char* transformParamsPerTrack /* name src: FO4_PDB */, char* floatParamsPerTrack /* name src: FO4_PDB */); // sub_140bfeaf0
    static SKD_METHOD void swizzleEndian16(unsigned char* buf, int count); // sub_140bfee70
    static SKD_METHOD void swizzleEndian32(unsigned char* p, int count); // sub_140bfeeb0
    static SKD_METHOD void sampleFullPose(void* a1__p, void* a2__p, __int64 floatsOut /* src: GUESS (medium) */, __int64 boneWeightsOut /* src: GUESS (medium) */, __int64 floatWeightsOut /* src: GUESS (medium) */, __int64 referencePose /* src: GUESS (medium) */, __int64 referenceFloats /* src: GUESS (medium) */, float sampleTime /* src: GUESS (medium) */, char useSlerp /* src: GUESS (medium) */, float blendWeight /* src: GUESS (medium) */); // sub_140c4bb00
};

static_assert(sizeof(hkaQuantizedAnimation) == 0x58, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, memSizeAndFlags) == 0x08, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, referenceCount) == 0x0A, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, type) == 0x10, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, duration) == 0x14, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, numberOfTransformTracks) == 0x18, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, numberOfFloatTracks) == 0x1C, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, extractedMotion) == 0x20, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, annotationTracks) == 0x28, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, data) == 0x38, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, endian) == 0x48, "hkaQuantizedAnimation layout");
static_assert(offsetof(hkaQuantizedAnimation, skeleton) == 0x50, "hkaQuantizedAnimation layout");
