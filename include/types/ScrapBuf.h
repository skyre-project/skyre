// ScrapBuf -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ScrapBuf.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ScrapBuf {
    SKD_METHOD void EnsureCapacity(unsigned int minCap /* src: GUESS (high) */); // sub_140637750
};
