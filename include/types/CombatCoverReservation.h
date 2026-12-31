// CombatCoverReservation -- the class owns functions of the original (names from its link map / debug information).
// Declares the methods of src/game/ai/combat/CombatCoverReservation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"
#include "types/CombatCoverEdge.h"

struct CombatCoverLocation;  // classhdr: method type

// A stretch of the edge: taken by a cover location, or free.
struct CombatCoverSegment {
    CombatCoverLocation* coverLocation;       // 00  // src: FO4_PDB (CombatCoverSegment::pCoverLocation) null when it is free
    float start;                              // 08  // src: FO4_PDB (CombatCoverSegment::fStart)
    float end;                                // 0C  // src: FO4_PDB (CombatCoverSegment::fEnd)
};
static_assert(sizeof(CombatCoverSegment) == 0x10, "CombatCoverSegment layout");

struct CombatCoverReservation {
    CombatCoverEdge coverEdge;                // 00  // src: FO4_PDB (CombatCoverReservation::CoverEdge)
    clib::BSTArray<CombatCoverSegment> segments; // 58  // src: FO4_PDB (CombatCoverReservation::SegmentArray)

    SKD_METHOD CombatCoverReservation* Construct_140811630(const CombatCoverEdge* edge); // sub_140811630
    SKD_METHOD bool UnreserveCover(CombatCoverLocation* key /* src: GUESS (medium) */); // sub_140811b70
    SKD_METHOD char ReserveCover(CombatCoverLocation* target /* src: LE_MAP (type) */);      // sub_140811d10
    SKD_METHOD void ReserveCoverSegment(CombatCoverLocation* owner /* src: FO4_PDB (type) */, unsigned int index /* src: GUESS (medium) */, float width /* src: GUESS (medium) */); // sub_140811ed0
    SKD_METHOD void* FindClosestFreeSegment(float minLength /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140812070
};

static_assert(sizeof(CombatCoverReservation) == 0x70 && offsetof(CombatCoverReservation, segments) == 0x58, "CombatCoverReservation layout");
