// BSResource__Private -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/BSResource__Private.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSResource__Private {
    static SKD_METHOD void RegisterDefaultLocations();  // sub_140ed79f0
    static SKD_METHOD int UnregisterDefaultLocations(); // sub_140ed7a40
};
