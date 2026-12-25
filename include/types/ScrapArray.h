// ScrapArray -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/script/ScrapArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ScrapArray {
    SKD_METHOD void Clear();                            // sub_14082b780
    SKD_METHOD void Destroy();                          // sub_1409c5200
    SKD_METHOD void Clear_14116c380();                  // sub_14116c380
    SKD_METHOD void Clear_141226870();                  // sub_141226870
};
