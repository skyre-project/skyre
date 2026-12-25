// ScatterTable -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ScatterTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct ScatterTable {
    SKD_METHOD bool Insert(const unsigned long long* key, void* val__p); // sub_1409bb160
    SKD_METHOD void Grow();                             // sub_1409bb8a0
};
