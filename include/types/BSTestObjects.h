// BSTestObjects -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/BSTestObjects.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTestObjects {
    static SKD_METHOD void* CreateBox(const float* scale /* src: GUESS (medium) */, void* color__p); // sub_140ff1ba0
    static SKD_METHOD long long CreateBox_140ff1ef0(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, long long extra /* src: GUESS (low) (forwarded unchanged to the helper) */, int unused /* src: GUESS (low) (never read) */); // sub_140ff1ef0
    static SKD_METHOD void* CreateCappedCylinder(void* ctx__p, void* parent__p, float value /* src: GUESS (low) */); // sub_140ff2710
};
