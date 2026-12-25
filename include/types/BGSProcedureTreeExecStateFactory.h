// BGSProcedureTreeExecStateFactory -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSProcedureTreeExecStateFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSTypedItem;  // classhdr: method type
struct BGSProcedureTreeExecStateFactory {
    static SKD_METHOD void DestroySafe(BGSTypedItem* self); // sub_14045ab50
};
