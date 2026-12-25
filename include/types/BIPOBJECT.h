// BIPOBJECT -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BIPOBJECT.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BIPOBJECT {
    SKD_METHOD void Clear();                            // sub_1402178d0
    SKD_METHOD void* sub_140217a50(long long* src /* src: GUESS (high) */); // sub_140217a50
    SKD_METHOD int SetModExtra(void* src__p);           // sub_14021f110
};
