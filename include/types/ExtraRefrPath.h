// ExtraRefrPath -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRefrPath.cpp, src/shared/tesforms/ExtraRefrPath_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct ExtraRefrPath;

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct ExtraRefrPath_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRefrPath* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRefrPath* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRefrPath_vtbl) == 0x18, "ExtraRefrPath vtable");

struct ExtraRefrPath : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRefrPath();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018c0b0

    // flat union member was: const ExtraRefrPath_vtbl* vtbl;               // classhdr: vtable access

    clib::NiPoint3 startPos;                  // 10  NiPoint3
    clib::NiPoint3 startTangent;              // 1C  NiPoint3
    clib::NiPoint3 startEuler;                // 28  NiPoint3
    clib::NiPoint3 goalPos;                   // 34  NiPoint3
    clib::NiPoint3 goalTangent;               // 40  NiPoint3
    clib::NiPoint3 goalEuler;                 // 4C  NiPoint3
    float speed;                              // 58
    float maxRotSpeed;                        // 5C
    float currentParameter;                   // 60
    uint32_t type;                            // 64  REX::TEnumSet<PATH_TYPE, std::uint32_t>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags);          // sub_14017d8f0
    SKD_METHOD __int64 SetupTranslation(int* srcInts /* src: GUESS (medium) */, float* srcAngles /* src: GUESS (medium) */, int* dstInts /* src: GUESS (medium) */, float* targetAngles /* src: GUESS (medium) */, float newSpeed /* src: GUESS (low) */, float rotationLimit /* src: GUESS (low) */); // sub_14018b260
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* ar /* src: GUESS (medium) */);      // sub_14018bda0
    SKD_METHOD void SetupSpline(float* vecA /* src: GUESS (medium) */, float* vecB /* src: GUESS (medium) */, float* vecC /* src: GUESS (medium) */, float* vecD /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, unsigned mode /* src: GUESS (low) */, float lifetime /* src: GUESS (low) */);          // sub_14018b4c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */);        // sub_14018bf80
    SKD_METHOD unsigned long long ComputeNextPosition(float* aimPose /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */, unsigned* outVec /* src: GUESS (medium) */, float* outTarget /* src: GUESS (medium) */, void* outFlag__p);   // sub_14018b650
};

static_assert(sizeof(ExtraRefrPath) == 0x68, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, next) == 0x08, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, startPos) == 0x10, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, startTangent) == 0x1C, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, startEuler) == 0x28, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, goalPos) == 0x34, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, goalTangent) == 0x40, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, goalEuler) == 0x4C, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, speed) == 0x58, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, maxRotSpeed) == 0x5C, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, currentParameter) == 0x60, "ExtraRefrPath layout");
static_assert(offsetof(ExtraRefrPath, type) == 0x64, "ExtraRefrPath layout");
