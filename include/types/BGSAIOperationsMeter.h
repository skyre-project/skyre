// BGSAIOperationsMeter -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSAIOperationsMeter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSAIOperationsMeter {
    SKD_METHOD long long NewFrame();                    // sub_140447890
    SKD_METHOD char CheckPermissionForPathing();        // sub_1404478e0
    SKD_METHOD bool CheckPermissionForEnumRefs();       // sub_140447960
    SKD_METHOD bool CheckAndLogPermissionForPathing();  // sub_140447930
};
