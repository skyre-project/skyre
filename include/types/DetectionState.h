// DetectionState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/DetectionState.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct DetectionState;

struct DetectionState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DetectionState* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(DetectionState* self);
};
static_assert(sizeof(DetectionState_vtbl) == 0x10, "DetectionState vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct DetectionState : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DetectionState();                   // slot 000

    // flat union member was: const DetectionState_vtbl* vtbl;              // classhdr: vtable access

    int32_t level;                            // 10  std::int32_t
    uint8_t hasLOS;                           // 14  std::uint8_t  // src: GUESS (confidence: high) (returned by Actor::RequestLOS; line of sight inside the view cone)
    uint8_t has360LOS;                        // 15  std::uint8_t  // src: GUESS (confidence: high) (returned by Actor::Request360LOS; set when line of sight exists in any direction)
    uint8_t losValue;                         // 16  std::uint8_t  // src: GUESS (confidence: medium) (holds the CalculateLOS result from the detection formula)
    uint8_t pad17;                            // 17  std::uint8_t
    float last360LOSTimeStamp;                // 18  // src: FO4_PDB (confidence: high) DetectionState::fLast360LOSTimeStamp (old: unk18)
    clib::NiPoint3 lastSeenLocation;          // 1C  NiPoint3  // src: GUESS (confidence: high) (stored with last360LOSTimeStamp; aim code reads it as last seen target location)
    float lastDetectedTimeStamp;              // 28  // src: FO4_PDB (confidence: high) DetectionState::fLastDetectedTimeStamp (old: unk28)
    clib::NiPoint3 lastDetectedLocation;      // 2C  NiPoint3  // src: GUESS (confidence: high) (stored together with lastDetectedTimeStamp when the level is above zero)
    float detectionRunTimeStamp;              // 38  // src: FO4_PDB (confidence: high) DetectionState::fDetectionRunTimeStamp (old: unk38)
    clib::NiPoint3 detectedEventLocationX;    // 3C  NiPoint3  // src: FO4_PDB (confidence: high) DetectionState::DetectedEventLocation.x (last location vector in save and load order, used as a detected event position)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DetectionState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407c69b0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1407c67d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_1407c68d0
    SKD_METHOD DetectionState* Construct_1407c6510();   // sub_1407c6510
    SKD_METHOD unsigned long long SetState(int detection /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char hasPos0 /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (low) */, unsigned* pos0 /* src: GUESS (medium) */, unsigned* pos1 /* src: GUESS (medium) */); // sub_1407c6600
    SKD_METHOD void Reset();                            // sub_1407c66b0
    SKD_METHOD unsigned CopyFrom(DetectionState* src /* src: GUESS (high) */); // sub_1407c6760
};

static_assert(sizeof(DetectionState) == 0x48, "DetectionState layout");
static_assert(offsetof(DetectionState, _refCount) == 0x08, "DetectionState layout");
static_assert(offsetof(DetectionState, unk0C) == 0x0C, "DetectionState layout");
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState layout");
static_assert(offsetof(DetectionState, hasLOS) == 0x14, "DetectionState layout");
static_assert(offsetof(DetectionState, has360LOS) == 0x15, "DetectionState layout");
static_assert(offsetof(DetectionState, losValue) == 0x16, "DetectionState layout");
static_assert(offsetof(DetectionState, pad17) == 0x17, "DetectionState layout");
static_assert(offsetof(DetectionState, last360LOSTimeStamp) == 0x18, "DetectionState layout");
static_assert(offsetof(DetectionState, lastSeenLocation) == 0x1C, "DetectionState layout");
static_assert(offsetof(DetectionState, lastDetectedTimeStamp) == 0x28, "DetectionState layout");
static_assert(offsetof(DetectionState, lastDetectedLocation) == 0x2C, "DetectionState layout");
static_assert(offsetof(DetectionState, detectionRunTimeStamp) == 0x38, "DetectionState layout");
static_assert(offsetof(DetectionState, detectedEventLocationX) == 0x3C, "DetectionState layout");
