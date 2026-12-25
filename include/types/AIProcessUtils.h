// AIProcessUtils -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/AIProcessUtils.cpp, src/shared/tesforms/AIProcessUtils_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct AIProcessUtils {
    SKD_METHOD char UnLockDoorsatLocation(TESObjectREFR* target /* src: GUESS (low) */); // sub_1406e6530
    SKD_METHOD char LockDoorsatLocation(TESObjectREFR* target /* src: GUESS (medium) */); // sub_1406e65e0
};
