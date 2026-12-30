// hkpLinearParametricCurve -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263430), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpLinearParametricCurve/hkpLinearParametricCurve.cpp;
// keep it in step with the class file.
// REAL BASES: hkpParametricCurve at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpParametricCurve=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpParametricCurve.h"

struct hkpParametricCurve;
struct hkpLinearParametricCurve;

struct hkpLinearParametricCurve_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpLinearParametricCurve* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpLinearParametricCurve* self);
    /* 002 */ void (*calcContentStatistics)(hkpLinearParametricCurve* self, void* collector, void* class_);
    /* 003 */ void (*getPoint)(hkpLinearParametricCurve* self, float t, void* pointOnPathOut);
    /* 004 */ float (*getNearestPoint)(hkpLinearParametricCurve* self, float t, void* nearPoint, void* pointOnPathOut);
    /* 005 */ void (*getTangent)(hkpLinearParametricCurve* self, float t, void* tangentOut);
    /* 006 */ float (*getStart)(hkpLinearParametricCurve* self);
    /* 007 */ float (*getEnd)(hkpLinearParametricCurve* self);
    /* 008 */ float (*getLengthFromStart)(hkpLinearParametricCurve* self, float t);
    /* 009 */ void (*getBinormal)(hkpLinearParametricCurve* self, float t, void* up);
    /* 00A */ void* isClosedLoop;
    /* 00B */ void (*getPointsToDraw)(hkpLinearParametricCurve* self, void* pathPoints);
    /* 00C */ void (*transformPoints)(hkpLinearParametricCurve* self, void* transformation);
    /* 00D */ hkpParametricCurve* (*clone)(hkpLinearParametricCurve* self);
};
static_assert(sizeof(hkpLinearParametricCurve_vtbl) == 0x70, "hkpLinearParametricCurve vtable");

struct hkpLinearParametricCurve : public hkpParametricCurve {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpLinearParametricCurve();         // slot 000
    virtual SKD_METHOD void getPoint(float a2, void* a3__p) override; // slot 003  sub_140b72810
    virtual SKD_METHOD float getNearestPoint(float a2, void* a3__p, void* a4__p) override; // slot 004  sub_140b728c0
    virtual SKD_METHOD void getTangent(float t /* name src: FO4_PDB */, void* a3__p) override; // slot 005  sub_140b72c50
    virtual float getStart() override;                  // slot 006  retail: sub_140b72fa0
    virtual float getEnd() override;                    // slot 007  retail: sub_140b72fb0
    virtual float getLengthFromStart(float t) override; // slot 008  retail: sub_140b72fd0
    virtual void getBinormal(float t, void* up) override; // slot 009  retail: sub_140b73070
    virtual void isClosedLoop() override;               // slot 00A  retail: sub_140b73200
    virtual void getPointsToDraw(void* pathPoints) override; // slot 00B  retail: sub_140b73370
    virtual SKD_METHOD void transformPoints(void* transformation /* name src: FO4_PDB */) override; // slot 00C  sub_140b73440
    virtual hkpParametricCurve* clone() override;       // slot 00D  retail: sub_140b734b0

    // flat union member was: const hkpLinearParametricCurve_vtbl* vtbl;    // classhdr: vtable access

    float smoothingFactor;                    // 10
    bool closedLoop;                          // 14
    unsigned char _pad_15[0xB];
    clib::hkVector4f dirNotParallelToTangentAlongWholePath; // 20
    clib::hkArrayOf<clib::hkVector4f> points; // 30
    clib::hkArrayOf<float> distance;          // 40

    // ---- class methods ----
    SKD_METHOD void* Construct_140b727c0();             // sub_140b727c0
    SKD_METHOD float getEnd_140b72fb0();                // sub_140b72fb0
    SKD_METHOD float getLengthFromStart_140b72fd0(float distanceIn /* src: GUESS (medium) */); // sub_140b72fd0
    SKD_METHOD void addPoint(void* pt__p);              // sub_140b73210
};

static_assert(sizeof(hkpLinearParametricCurve) == 0x50, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, memSizeAndFlags) == 0x08, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, referenceCount) == 0x0A, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, smoothingFactor) == 0x10, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, closedLoop) == 0x14, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, dirNotParallelToTangentAlongWholePath) == 0x20, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, points) == 0x30, "hkpLinearParametricCurve layout");
static_assert(offsetof(hkpLinearParametricCurve, distance) == 0x40, "hkpLinearParametricCurve layout");
