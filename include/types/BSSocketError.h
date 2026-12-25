// BSSocketError -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BSSocketError.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSSocketError {
    static SKD_METHOD unsigned int* FromPlatformCode(unsigned int* outStatus /* src: GUESS (medium) */, int socketResult /* src: GUESS (low) */); // sub_1415b9ca0
};
