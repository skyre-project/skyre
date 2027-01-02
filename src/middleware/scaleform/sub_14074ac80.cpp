// name: PlayerCharacter::HasActiveObjectives  // src: GUESS (confidence: low) (goes through the player's objectives and looks for one whose state fits; ObjectiveState::SetState calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/PlayerCharacter.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14074ac80_data_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14074ac80_data_c {
    unsigned char _pad_0[0x8];
    char* ownerQuest;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14074ac80_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14074ac80_data {
    unsigned char _pad_0[0x8];
    char* ownerQuest;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14074ac80_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14074ac80_data_b {
    unsigned char _pad_0[0xDF];
    unsigned char questType;  // DF  src: GUESS (medium)
};
}

extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" char DAT_143258d90;

extern "C" unsigned char sub_14074ac80(PlayerCharacter* self) {
    unsigned char result = 0;
    clib::BGSInstancedQuestObjective* data;
    if ((*(clib::BSTScatterTable*)(&self->objectives.capacity)).pad08)
        data = (clib::BGSInstancedQuestObjective*)self->objectives.data;
    else
        data = nullptr;
    while (1) {
        uint64_t objectiveCount = (*(clib::BSTScatterTable*)(&self->objectives.capacity)).pad08;
        char* objectivesEnd = (unsigned int)objectiveCount ? (char*)&((clib::BGSInstancedQuestObjective*)self->objectives.data)[objectiveCount].Objective : nullptr;
        if ((char*)data == objectivesEnd)
            break;
        if (TESQuest_GetActive(((Struct_14074ac80_data*)(*(char**)data))->ownerQuest) &&
            (((Struct_14074ac80_data_b*)(((Struct_14074ac80_data_c*)(*(char**)data))->ownerQuest))->questType != 6 ||
             (g_BGSQuestObjective_SetState_flag && data->InstanceState == 1))) {
            result = 1;
        }
        ++data;
    }
    return result;
}
