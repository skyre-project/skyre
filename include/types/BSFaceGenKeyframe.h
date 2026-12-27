// BSFaceGenKeyframe -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenKeyframe.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSFaceGenKeyframe;

struct BSFaceGenKeyframe_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenKeyframe* self, unsigned int flags);
    /* 001 */ void* Unk_01;
    /* 002 */ bool (*Interpolate)(BSFaceGenKeyframe* self, void* keyframe1, void* keyframe2, float k);
    /* 003 */ bool (*Interpolate_3)(BSFaceGenKeyframe* self, void* keyframe, float k, bool ignoreSmall, bool copyBig);
    /* 004 */ void (*Reset)(BSFaceGenKeyframe* self, bool initToZero);
    /* 005 */ void* (*Clone)(BSFaceGenKeyframe* self);
    /* 006 */ void (*Copy)(BSFaceGenKeyframe* self, void* keyframe);
    /* 007 */ bool (*NotEqual)(BSFaceGenKeyframe* self, void* keyframe);
    /* 008 */ float (*GetMaxValue)(BSFaceGenKeyframe* self);
    /* 009 */ bool (*IsZero)(BSFaceGenKeyframe* self);
    /* 00A */ bool (*TransitionUpdate)(BSFaceGenKeyframe* self, float timeDelta, void* keyframe);
    /* 00B */ bool (*NotZero)(BSFaceGenKeyframe* self);
    /* 00C */ bool (*IsKeyframeMultiple)(BSFaceGenKeyframe* self);
    /* 00D */ bool (*IsKeyframeExclusive)(BSFaceGenKeyframe* self);
};
static_assert(sizeof(BSFaceGenKeyframe_vtbl) == 0x70, "BSFaceGenKeyframe vtable");

struct BSFaceGenKeyframe {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenKeyframe();                // slot 000
    virtual bool Unk_01(long long* a_arr);              // slot 001  signature: slot_sigs.csv (sigunify)
    virtual bool Interpolate(void* keyframe1, void* keyframe2, float k); // slot 002
    virtual bool Interpolate_3(void* keyframe, float k, bool ignoreSmall, bool copyBig); // slot 003
    virtual void Reset(bool initToZero);                // slot 004
    virtual void* Clone();                              // slot 005
    virtual void Copy(BSFaceGenKeyframe* keyframe);     // slot 006  signature: slot_sigs.csv (sigunify)
    virtual bool NotEqual(BSFaceGenKeyframe* keyframe); // slot 007  signature: slot_sigs.csv (sigunify)
    virtual float GetMaxValue();                        // slot 008
    virtual bool IsZero();                              // slot 009
    virtual bool TransitionUpdate(float timeDelta, BSFaceGenKeyframe* keyframe); // slot 00A  signature: slot_sigs.csv (sigunify)
    virtual bool NotZero();                             // slot 00B
    virtual bool IsKeyframeMultiple();                  // slot 00C
    virtual bool IsKeyframeExclusive();                 // slot 00D

    // flat union member was: const BSFaceGenKeyframe_vtbl* vtbl;           // classhdr: vtable access

    uint32_t type;                            // 08  Type
    float timer;                              // 0C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenKeyframe* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_140432340
};

static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe layout");
static_assert(offsetof(BSFaceGenKeyframe, type) == 0x08, "BSFaceGenKeyframe layout");
static_assert(offsetof(BSFaceGenKeyframe, timer) == 0x0C, "BSFaceGenKeyframe layout");
