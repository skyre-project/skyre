// MenuTopicManager__FillTopicListFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/MenuTopicManager__FillTopicListFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESTopicInfo;  // classhdr: method type
struct MenuTopicManager__FillTopicListFunctor {
    SKD_METHOD __int64 sub_1405f14e0(TESTopicInfo* info /* src: GUESS (low) */); // sub_1405f14e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x18];
    void* unk18;                             // 18
};
static_assert(offsetof(MenuTopicManager__FillTopicListFunctor, unk18) == 0x18, "MenuTopicManager__FillTopicListFunctor layout");
