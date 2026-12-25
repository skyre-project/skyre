// ConditionCheckParams -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ConditionCheckParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESPackage;  // classhdr: method type
struct Struct_1403ba390;  // classhdr: method type
struct Actor;  // classhdr: method type
struct ConditionCheckParams {
    SKD_METHOD void InitFromForm(TESPackage* apScopeForm /* name src: FO4_PDB */); // sub_1404a6710
    SKD_METHOD Struct_1403ba390* Construct_1404a6660(Actor* first /* src: GUESS (low) */, Actor* second /* src: GUESS (low) */, TESPackage* package /* src: GUESS (medium) */); // sub_1404a6660
    SKD_METHOD char* Construct_1404a6630();             // sub_1404a6630
};
