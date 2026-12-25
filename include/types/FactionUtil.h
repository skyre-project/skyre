// FactionUtil -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/FactionUtil.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

// a namespace in the original
struct FactionUtil {
    static SKD_METHOD void IntegrateFactionArrays(unsigned* smallArray /* src: GUESS (medium) */, void* srcA__p, void* srcB__p); // sub_1401dc190
    static SKD_METHOD void CopyFactionArray(unsigned* self, clib::BSTArray<void>* src /* src: GUESS (medium) */); // sub_1401dc3e0
};
