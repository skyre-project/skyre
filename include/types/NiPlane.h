// NiPlane -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/NiPlane.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct NiStream;  // classhdr: method type
struct NiPlane {
    SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140ef7640
    SKD_METHOD void SaveBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140ef76a0
    SKD_METHOD void* Construct_140ef74f0(const clib::NiPoint3* a__p, const clib::NiPoint3* b__p, const clib::NiPoint3* c__p); // sub_140ef74f0
    SKD_METHOD void* Construct_140ef7430();             // sub_140ef7430
};
