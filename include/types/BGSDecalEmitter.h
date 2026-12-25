// BGSDecalEmitter -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSDecalEmitter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSDecalEmitter {
    SKD_METHOD void Update();                           // sub_140200bb0
    SKD_METHOD void* Construct_140200b00(void* refObj__p, void* owner__p, int flags /* src: GUESS (low) */); // sub_140200b00
    SKD_METHOD long long Destruct_140200b40();          // sub_140200b40
};
