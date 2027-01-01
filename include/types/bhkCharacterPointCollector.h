// bhkCharacterPointCollector -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/havok/bhkCharacterPointCollector.cpp, src/shared/havok/bhkCharacterPointCollector_p2.cpp;
// keep it in step with the class file.
// REAL BASES: hkpAllCdPointCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpAllCdPointCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpAllCdPointCollector.h"

struct hkpRootCdPoint;
struct bhkCharacterPointCollector;

struct bhkCharacterPointCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bhkCharacterPointCollector* self, unsigned int flags);
    /* 001 */ void (*addCdPoint)(bhkCharacterPointCollector* self, void* point);
    /* 002 */ void (*reset)(bhkCharacterPointCollector* self);
};
static_assert(sizeof(bhkCharacterPointCollector_vtbl) == 0x18, "bhkCharacterPointCollector vtable");

struct bhkCharacterPointCollector : public hkpAllCdPointCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bhkCharacterPointCollector();       // slot 000
    virtual SKD_METHOD void addCdPoint(void* contact__p) override; // slot 001  sub_1410dd570
    virtual void reset() override;                      // slot 002  retail: sub_1410dd880

    // flat union member was: const bhkCharacterPointCollector_vtbl* vtbl;  // classhdr: vtable access

    bhkCharacterPointCollector* startCollector; // 220  (run time: bhkCharacterPointCollector)  // src: FO4_PDB (confidence: high) bhkCharacterPointCollector::pStartCollector (second collector given to the constructor and read when filtering edge hits)
    clib::BSTArray<void> collisions;          // 228  BSTArray<void>  // src: FO4_PDB (confidence: high) bhkCharacterPointCollector::CollisionA (aligned array constructed at the same point of the constructor)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) bhkCharacterPointCollector* Construct(bhkCharacterPointCollector* target /* src: GUESS (low) */);           // sub_1410dd3d0
    SKD_METHOD void* Destruct();                        // sub_1410dd460
    SKD_METHOD long long ProcessContactEvents();        // sub_1410dd8a0
    SKD_METHOD unsigned filterOutEdgeHits();            // sub_1410ddad0
    SKD_METHOD void* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_1410ddf30
};

static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector layout");
static_assert(offsetof(bhkCharacterPointCollector, earlyOutDistance) == 0x08, "bhkCharacterPointCollector layout");
static_assert(offsetof(bhkCharacterPointCollector, hits) == 0x10, "bhkCharacterPointCollector layout");
static_assert(offsetof(bhkCharacterPointCollector, startCollector) == 0x220, "bhkCharacterPointCollector layout");
static_assert(offsetof(bhkCharacterPointCollector, collisions) == 0x228, "bhkCharacterPointCollector layout");
