// hkDataWorldCloner -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkDataWorldCloner/hkDataWorldCloner.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140cbdc70;  // classhdr: method type
struct hkDataWorldCloner {
    SKD_METHOD Struct_140cbdc70* Construct_140cbdc70(void* a2__p, void* a3__p); // sub_140cbdc70
    SKD_METHOD void copyArray(void* a2__p, void* a3__p, int elemCount /* src: GUESS (medium) */); // sub_140cbdcf0
};
