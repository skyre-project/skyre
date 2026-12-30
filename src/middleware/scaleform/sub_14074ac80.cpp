// name: PlayerCharacter::HasActiveObjectives  // src: GUESS (confidence: low) (goes through the player's objectives and looks for one whose state fits; ObjectiveState::SetState calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/PlayerCharacter.h"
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

namespace {
// Struct_14074ac80_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074ac80_data_el {
    unsigned char objectives[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14074ac80_data_el) == 0x10, "Struct_14074ac80_data_el layout");
}

namespace {
// Struct_14074ac80_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14074ac80_v3 {
    unsigned char _pad_0[0xC];
    unsigned int state;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14074ac80_v3) == 0x10, "Struct_14074ac80_v3 layout");
}

extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" char DAT_143258d90;

extern "C" unsigned char sub_14074ac80(PlayerCharacter* self) {
    unsigned char result = 0;
    Struct_14074ac80_v3* data;
    if ((*(clib::BSTScatterTable*)(&self->objectives.capacity)).pad08)
        data = (Struct_14074ac80_v3*)self->objectives.data;
    else
        data = nullptr;
    while (1) {
        uint64_t objectiveCount = (*(clib::BSTScatterTable*)(&self->objectives.capacity)).pad08;
        char* objectivesEnd = (unsigned int)objectiveCount ? (char*)((Struct_14074ac80_data_el*)self->objectives.data)[objectiveCount].objectives : nullptr;
        if ((char*)data == objectivesEnd)
            break;
        if (TESQuest_GetActive(((Struct_14074ac80_data*)(*(char**)data))->ownerQuest) &&
            (((Struct_14074ac80_data_b*)(((Struct_14074ac80_data_c*)(*(char**)data))->ownerQuest))->questType != 6 ||
             (g_BGSQuestObjective_SetState_flag && data->state == 1))) {
            result = 1;
        }
        ++data;
    }
    return result;
}
