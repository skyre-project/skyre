// AppResourceCaching -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/AppResourceCaching.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct AppResourceCaching {
    static SKD_METHOD long long Enable(unsigned char enable /* src: GUESS (high) */); // sub_14063be60
    static SKD_METHOD void* Pause();                    // sub_14063bf40
    static SKD_METHOD long long Resume();               // sub_14063bf70
    static SKD_METHOD void Exit();                      // sub_14063bfa0
    static SKD_METHOD long long KillSDM();              // sub_14063bfd0
};
