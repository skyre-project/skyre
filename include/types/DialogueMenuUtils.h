// DialogueMenuUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/interface/menus/DialogueMenuUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DialogueSoundQueueNode;  // classhdr: method type
struct DialogueMenuUtils {
    static SKD_METHOD unsigned long long ShowDialogueText(DialogueSoundQueueNode* name /* src: GUESS (medium) */); // sub_14098e280
};
