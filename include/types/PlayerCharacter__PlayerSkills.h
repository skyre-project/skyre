// PlayerCharacter::PlayerSkills -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerCharacter/PlayerCharacter__PlayerSkills.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct PlayerCharacter__PlayerSkills {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* data;                               // 00  Data*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long SyncLevel(int newLevel /* src: GUESS (medium) */); // sub_14078e1a0
    SKD_METHOD void AdvanceLevel(bool resetDelta /* src: GUESS (low) */); // sub_14078e320
};

static_assert(sizeof(PlayerCharacter__PlayerSkills) == 0x8, "PlayerCharacter__PlayerSkills layout");
static_assert(offsetof(PlayerCharacter__PlayerSkills, data) == 0x00, "PlayerCharacter__PlayerSkills layout");
