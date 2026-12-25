// UpdateAnimationBIPObjectVisitor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/UpdateAnimationBIPObjectVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UpdateAnimationBIPObjectVisitor {
    SKD_METHOD bool sub_140217be0(void* b__p);          // sub_140217be0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
};
static_assert(offsetof(UpdateAnimationBIPObjectVisitor, unk00) == 0x0, "UpdateAnimationBIPObjectVisitor layout");
