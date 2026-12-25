// BSTArrayHeapAllocator -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSTArrayHeapAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTArrayHeapAllocator {
    SKD_METHOD bool Allocate(unsigned want /* src: GUESS (high) */, int elemSize /* src: GUESS (medium) */); // sub_140ce0cd0
    SKD_METHOD bool Reallocate(unsigned want /* src: GUESS (medium) */, unsigned front /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned tail /* src: GUESS (medium) */, unsigned elemSz /* src: GUESS (medium) */); // sub_140ce0d50
    SKD_METHOD void Deallocate();                       // sub_140ce0ed0
};
