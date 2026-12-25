// BSSmallBlockAllocatorUtil__Pool -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSSmallBlockAllocatorUtil__Pool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSSmallBlockAllocatorUtil__Pool {
    SKD_METHOD unsigned long long* AllocateFromPage(void* page__p);    // sub_140ce93f0
    SKD_METHOD bool DeallocateToPage(void* page__p, unsigned long long* blk); // sub_140ce9510
    SKD_METHOD unsigned long long* AddPage(unsigned long long* page /* src: GUESS (medium) */, unsigned long long* mem /* src: GUESS (medium) */); // sub_140ce9610
};
