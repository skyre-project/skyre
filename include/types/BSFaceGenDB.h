// BSFaceGenDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/facegen/BSFaceGenDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct BSFaceGenDB {
    static SKD_METHOD void KillSDM();                   // sub_140429020
    static SKD_METHOD void FlushReleases(unsigned char flag /* src: GUESS (medium) */); // sub_1404290e0
    static SKD_METHOD long long OutputCaches(long long value /* src: GUESS (low) */); // sub_140429170
};
