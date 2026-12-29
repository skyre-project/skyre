// BGSConstructCellsMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSConstructCellsMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct BGSConstructCellsMap {
    SKD_METHOD unsigned AddCellForm(TESForm* form /* src: GUESS (medium) */, Actor* otherForm /* src: GUESS (low) */, unsigned variantIndex /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_1401f9210
    SKD_METHOD long long AddCellForm_1401f9440(TESWorldSpace* unused2 /* src: GUESS (low) */, unsigned keyA /* src: GUESS (medium) */, unsigned keyB /* src: GUESS (medium) */, TESForm* cellForm /* src: GUESS (low) */, int cellFlags /* src: GUESS (low) */, int cellExtraFlags /* src: GUESS (low) */); // sub_1401f9440
};
