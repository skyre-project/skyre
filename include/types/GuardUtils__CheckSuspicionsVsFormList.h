// GuardUtils__CheckSuspicionsVsFormList -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/GuardUtils__CheckSuspicionsVsFormList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct GuardUtils__CheckSuspicionsVsFormList {
    SKD_METHOD __int64 sub_140447390(TESForm* other /* src: GUESS (medium) */); // sub_140447390

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* actor;                             // 00  // src: FO4_PDB (confidence: medium) (GuardUtils::CheckSuspicionsVsFormList::rActor)
    char suspicious;                         // 08  // src: FO4_PDB (confidence: medium) (GuardUtils::CheckSuspicionsVsFormList::bSuspicious)
};
static_assert(offsetof(GuardUtils__CheckSuspicionsVsFormList, suspicious) == 0x8, "GuardUtils__CheckSuspicionsVsFormList layout");
