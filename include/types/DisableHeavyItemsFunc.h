// DisableHeavyItemsFunc -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/interface/menus/DisableHeavyItemsFunc.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct Struct_14090f760;  // classhdr: method type
struct DisableHeavyItemsFunc {
    SKD_METHOD char IsItemTooHeavy(TESForm* form /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, char useFirstPair /* src: GUESS (medium) */, int* outCount /* src: GUESS (medium) */); // sub_14090f7d0
    SKD_METHOD void FindEncumbrance(unsigned* handle /* src: GUESS (medium) */); // sub_14090fa80
    SKD_METHOD Struct_14090f760* Construct_14090f790(int* src /* src: GUESS (medium) */, int* alt /* src: GUESS (medium) */); // sub_14090f790
};
