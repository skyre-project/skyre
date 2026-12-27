// BSFaceGenKeyframeExclusive -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenKeyframeExclusive.cpp;
// keep it in step with the class file.
// REAL BASES: BSFaceGenKeyframe at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSFaceGenKeyframe=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSFaceGenKeyframe.h"

struct BSFaceGenKeyframeExclusive;

struct BSFaceGenKeyframe;  // classhdr: method type
struct BSFaceGenKeyframeExclusive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenKeyframeExclusive* self, unsigned int flags);
    /* 001 */ void* Unk_01;
    /* 002 */ bool (*Interpolate)(BSFaceGenKeyframeExclusive* self, void* keyframe1, void* keyframe2, float k);
    /* 003 */ bool (*Interpolate_3)(BSFaceGenKeyframeExclusive* self, void* keyframe, float k, bool ignoreSmall, bool copyBig);
    /* 004 */ void (*Reset)(BSFaceGenKeyframeExclusive* self, bool initToZero);
    /* 005 */ void* (*Clone)(BSFaceGenKeyframeExclusive* self);
    /* 006 */ void (*Copy)(BSFaceGenKeyframeExclusive* self, void* keyframe);
    /* 007 */ bool (*NotEqual)(BSFaceGenKeyframeExclusive* self, void* keyframe);
    /* 008 */ float (*GetMaxValue)(BSFaceGenKeyframeExclusive* self);
    /* 009 */ bool (*IsZero)(BSFaceGenKeyframeExclusive* self);
    /* 00A */ bool (*TransitionUpdate)(BSFaceGenKeyframeExclusive* self, float timeDelta, void* keyframe);
    /* 00B */ bool (*NotZero)(BSFaceGenKeyframeExclusive* self);
    /* 00C */ bool (*IsKeyframeMultiple)(BSFaceGenKeyframeExclusive* self);
    /* 00D */ bool (*IsKeyframeExclusive)(BSFaceGenKeyframeExclusive* self);
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
};
static_assert(sizeof(BSFaceGenKeyframeExclusive_vtbl) == 0x90, "BSFaceGenKeyframeExclusive vtable");

struct BSFaceGenKeyframeExclusive : public BSFaceGenKeyframe {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenKeyframeExclusive();       // slot 000
    virtual bool Unk_01(long long* a_arr) override;     // slot 001  retail: sub_1404308d0
    virtual bool Interpolate(void* keyframe1, void* keyframe2, float k) override; // slot 002  retail: sub_140430b50
    virtual bool Interpolate_3(void* keyframe, float k, bool ignoreSmall, bool copyBig) override; // slot 003  retail: sub_140432540
    virtual SKD_METHOD void Reset(bool initToZero) override; // slot 004  sub_140430d70
    virtual SKD_METHOD void* Clone() override;          // slot 005  sub_140430dc0
    virtual void Copy(BSFaceGenKeyframe* keyframe) override; // slot 006  retail: sub_140430ec0
    virtual SKD_METHOD bool NotEqual(BSFaceGenKeyframe* keyframe__p /* src: GUESS (medium) */) override; // slot 007  sub_140430f50
    virtual SKD_METHOD float GetMaxValue() override;    // slot 008  sub_1404324c0
    virtual SKD_METHOD bool IsZero() override;          // slot 009  sub_1404324e0
    virtual bool TransitionUpdate(float timeDelta, BSFaceGenKeyframe* keyframe) override; // slot 00A  retail: sub_140430ff0
    virtual bool NotZero() override;                    // slot 00B  retail: sub_140432530
    virtual bool IsKeyframeExclusive() override;        // slot 00D  retail: sub_140432500
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown

    // flat union member was: const BSFaceGenKeyframeExclusive_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_10[0x4];
    float exclusiveValue;                     // 14  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (returned by GetMaxValue, tested against zero by IsZero)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Interpolate_140430b50(void* keyframe1 /* src: GUESS (medium) */, void* keyframe2 /* src: GUESS (medium) */, float k /* src: GUESS (low) */); // sub_140430b50
    SKD_METHOD void CopyFrom(BSFaceGenKeyframeExclusive* source /* src: GUESS (medium) */); // sub_140430ec0
    SKD_METHOD BSFaceGenKeyframeExclusive* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140432370
    SKD_METHOD bool AddToList(clib::BSTArray<BSFaceGenKeyframe*>* keyframes /* src: GUESS (high) */); // sub_1404308d0
};

static_assert(sizeof(BSFaceGenKeyframeExclusive) == 0x18, "BSFaceGenKeyframeExclusive layout");
static_assert(offsetof(BSFaceGenKeyframeExclusive, type) == 0x08, "BSFaceGenKeyframeExclusive layout");
static_assert(offsetof(BSFaceGenKeyframeExclusive, timer) == 0x0C, "BSFaceGenKeyframeExclusive layout");
static_assert(offsetof(BSFaceGenKeyframeExclusive, exclusiveValue) == 0x14, "BSFaceGenKeyframeExclusive layout");
