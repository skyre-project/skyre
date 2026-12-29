// BSFaceGenKeyframeMultiple -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenKeyframeMultiple/BSFaceGenKeyframeMultiple.cpp, src/engine/facegen/BSFaceGenKeyframeMultiple/BSFaceGenKeyframeMultiple_p2.cpp, src/engine/facegen/BSFaceGenKeyframeMultiple/BSFaceGenKeyframeMultiple_p3.cpp;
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

struct BSFaceGenKeyframeMultiple;

struct BSFaceGenKeyframe;  // classhdr: method type
struct BSFaceGenKeyframeMultiple_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenKeyframeMultiple* self, unsigned int flags);
    /* 001 */ void* Unk_01;
    /* 002 */ bool (*Interpolate)(BSFaceGenKeyframeMultiple* self, void* keyframe1, void* keyframe2, float k);
    /* 003 */ bool (*Interpolate_3)(BSFaceGenKeyframeMultiple* self, void* keyframe, float k, bool ignoreSmall, bool copyBig);
    /* 004 */ void (*Reset)(BSFaceGenKeyframeMultiple* self, bool initToZero);
    /* 005 */ void* (*Clone)(BSFaceGenKeyframeMultiple* self);
    /* 006 */ void (*Copy)(BSFaceGenKeyframeMultiple* self, void* keyframe);
    /* 007 */ bool (*NotEqual)(BSFaceGenKeyframeMultiple* self, void* keyframe);
    /* 008 */ float (*GetMaxValue)(BSFaceGenKeyframeMultiple* self);
    /* 009 */ bool (*IsZero)(BSFaceGenKeyframeMultiple* self);
    /* 00A */ bool (*TransitionUpdate)(BSFaceGenKeyframeMultiple* self, float timeDelta, void* keyframe);
    /* 00B */ bool (*NotZero)(BSFaceGenKeyframeMultiple* self);
    /* 00C */ bool (*IsKeyframeMultiple)(BSFaceGenKeyframeMultiple* self);
    /* 00D */ bool (*IsKeyframeExclusive)(BSFaceGenKeyframeMultiple* self);
    /* 00E */ bool (*IsValueValid)(BSFaceGenKeyframeMultiple* self, uint32_t idx);
    /* 00F */ void (*Allocate)(BSFaceGenKeyframeMultiple* self, uint32_t count, bool initToZero);
};
static_assert(sizeof(BSFaceGenKeyframeMultiple_vtbl) == 0x80, "BSFaceGenKeyframeMultiple vtable");

struct BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenKeyframeMultiple();        // slot 000
    virtual SKD_METHOD bool Unk_01(long long* a_arr__p /* src: GUESS (high) */) override; // slot 001  sub_140431520
    virtual bool Interpolate(void* keyframe1, void* keyframe2, float k) override; // slot 002  retail: sub_140431880
    virtual bool Interpolate_3(void* keyframe, float k, bool ignoreSmall, bool copyBig) override; // slot 003  retail: sub_140431670
    virtual void Reset(bool initToZero) override;       // slot 004  retail: sub_140431ad0
    virtual SKD_METHOD void* Clone() override;          // slot 005  sub_140431b20
    virtual SKD_METHOD void Copy(BSFaceGenKeyframe* keyframe__p /* src: COMMONLIB (high) */) override; // slot 006  sub_140431bd0
    virtual SKD_METHOD bool NotEqual(BSFaceGenKeyframe* keyframe__p /* src: GUESS (high) */) override; // slot 007  sub_140431c90
    virtual SKD_METHOD float GetMaxValue() override;    // slot 008  sub_140431d20
    virtual SKD_METHOD bool IsZero() override;          // slot 009  sub_140431da0
    virtual SKD_METHOD bool TransitionUpdate(float timeDelta /* src: GUESS (low) */, BSFaceGenKeyframe* keyframe__p /* src: GUESS (low) */) override; // slot 00A  sub_140431e10
    virtual SKD_METHOD bool NotZero() override;         // slot 00B  sub_140432030
    virtual bool IsKeyframeMultiple() override;         // slot 00C  retail: sub_140432520
    virtual SKD_METHOD bool IsValueValid(unsigned a2);  // slot 00E  sub_140432080
    virtual SKD_METHOD bool Allocate(unsigned count /* src: GUESS (high) */, bool initToZero /* src: GUESS (high) */); // slot 00F  sub_1404320b0

    // flat union member was: const BSFaceGenKeyframeMultiple_vtbl* vtbl;   // classhdr: vtable access

    void* values;                             // 10  float*
    uint32_t count;                           // 18  std::uint32_t
    bool isUpdated;                           // 1C
    uint8_t pad1D;                            // 1D  std::uint8_t
    uint16_t pad1E;                           // 1E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenKeyframeMultiple* Construct_140431080(int typeId /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */, unsigned* src /* src: GUESS (high) */); // sub_140431080
    SKD_METHOD BSFaceGenKeyframeMultiple* Construct_140431230(BSFaceGenKeyframeMultiple* src /* src: GUESS (medium) */); // sub_140431230
    SKD_METHOD bool Interpolate(BSFaceGenKeyframe* keyframe__p, float k /* src: GUESS (medium) */, bool ignoreSmall /* src: GUESS (medium) */, bool copyBig /* src: GUESS (medium) */);           // sub_140431670
    SKD_METHOD long long Reset(unsigned char initToZero /* src: GUESS (medium) */);           // sub_140431ad0
    SKD_METHOD BSFaceGenKeyframeMultiple* DeletingDtor(unsigned int flags);       // sub_1404323a0
    SKD_METHOD unsigned int Interpolate(BSFaceGenKeyframe* a2__p, BSFaceGenKeyframe* a3__p, float blendAmount /* src: GUESS (medium) */);           // sub_140431880
    SKD_METHOD void* Destruct();                        // sub_140431310
    SKD_METHOD void SetU32Array(unsigned typeValue /* src: GUESS (low) */, unsigned newCount /* src: GUESS (medium) */, unsigned* srcValues /* src: GUESS (medium) */); // sub_140431400
    SKD_METHOD char SetTimer(float value /* src: GUESS (high) */); // sub_140430870
};

static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, type) == 0x08, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, timer) == 0x0C, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, values) == 0x10, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, count) == 0x18, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, isUpdated) == 0x1C, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, pad1D) == 0x1D, "BSFaceGenKeyframeMultiple layout");
static_assert(offsetof(BSFaceGenKeyframeMultiple, pad1E) == 0x1E, "BSFaceGenKeyframeMultiple layout");
