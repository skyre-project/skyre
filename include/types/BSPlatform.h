// BSPlatform -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSPlatform/BSPlatform.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPlatform {
    static SKD_METHOD long long PopulateMarketplaceContent_Jump(); // sub_140591b20
    static SKD_METHOD long long PopulateMarketplaceContent(); // sub_140595b40
};
