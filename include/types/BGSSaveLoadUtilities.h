// BGSSaveLoadUtilities -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BGSSaveLoadUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BGSSaveLoadUtilities {
    static SKD_METHOD unsigned CompressBuffer(void* dst__p, unsigned dstLen /* src: GUESS (high) */, void* src__p, unsigned srcLen /* src: GUESS (high) */); // sub_140632e60
    static SKD_METHOD void DecompressBuffer(long long srcPtr /* src: GUESS (low) */, int srcLen /* src: GUESS (low) */, __int64 dstPtr /* src: GUESS (low) */, int dstLen /* src: GUESS (low) */); // sub_140632fe0
};
