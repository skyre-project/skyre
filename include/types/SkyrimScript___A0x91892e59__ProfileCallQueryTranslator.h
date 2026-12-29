// SkyrimScript::?A0x91892e59::ProfileCallQueryTranslator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x91892e59__ProfileCallQueryTranslator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0x91892e59__ProfileCallQueryTranslator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x91892e59__ProfileCallQueryTranslator(); // slot 000 (no vtable struct)

    unsigned char _pad_8[0x10];
    uint8_t selfVariable[16];                 // 18  std::uint8_t [0x10]  // src: GUESS (confidence: medium) (variable returned by the self variable query)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* GetFunctionName();                   // sub_1409c57c0
    SKD_METHOD void* GetEmbeddedState();                // sub_1409c57f0
    SKD_METHOD void GetValue(unsigned long long* dst /* src: GUESS (medium) */); // sub_1409c5820
    SKD_METHOD char* GetStateName();                   // sub_1409c5860
};

static_assert(sizeof(SkyrimScript___A0x91892e59__ProfileCallQueryTranslator) == 0x28, "SkyrimScript___A0x91892e59__ProfileCallQueryTranslator layout");
static_assert(offsetof(SkyrimScript___A0x91892e59__ProfileCallQueryTranslator, selfVariable) == 0x18, "SkyrimScript___A0x91892e59__ProfileCallQueryTranslator layout");
