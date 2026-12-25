// CombatAnimation -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatAnimation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct TESObjectREFR;  // classhdr: method type
struct CombatAnimation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BV_CombatAnimation_actionData actionData; // 00  TESActionData (view: our accesses)
    clib::BSScrapArray<void> clipData;        // 60  BSScrapArray<AnimationSystemUtils::UtilsClipData>
    int32_t state;                            // 80  REX::TEnumSet<STATE, std::int32_t>
    uint32_t pad84;                           // 84  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int ConstructAndExecute(int formIndex /* src: GUESS (medium) */); // sub_14080e4c0
    SKD_METHOD bool ConstructAndExecute(TESObjectREFR* target /* src: GUESS (medium) */, int actionIndex /* src: GUESS (medium) */);           // sub_14080e5d0
    SKD_METHOD bool LoadClipData();                     // sub_14080e6e0
    SKD_METHOD double GetLength();                      // sub_14080e450
    static SKD_METHOD void ExecuteFromScript();         // sub_1408b9880
    SKD_METHOD char GetEventData(void* queryCtx /* src: GUESS (low) */, float* inVec /* src: GUESS (medium) */, float* outVec /* src: GUESS (medium) */); // sub_14080e250
    SKD_METHOD char GetTranslation(float* vec /* src: GUESS (medium) */); // sub_14080e320
    SKD_METHOD float GetEventTime(void* ctx /* src: GUESS (low) */); // sub_14080e3d0
};

static_assert(sizeof(CombatAnimation) == 0x88, "CombatAnimation layout");
static_assert(offsetof(CombatAnimation, actionData) == 0x00, "CombatAnimation layout");
static_assert(offsetof(CombatAnimation, clipData) == 0x60, "CombatAnimation layout");
static_assert(offsetof(CombatAnimation, state) == 0x80, "CombatAnimation layout");
static_assert(offsetof(CombatAnimation, pad84) == 0x84, "CombatAnimation layout");
