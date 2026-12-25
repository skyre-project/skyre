// BSModelDB__DBTraits -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BSModelDB__DBTraits.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResourceOpenContext;  // classhdr: method type
struct BSModelDB__DBTraits {
    static SKD_METHOD void Create(long long* streamSrc /* src: GUESS (medium) */, const char* path /* src: GUESS (medium) */, BSResourceOpenContext* ctx /* src: GUESS (medium) */, void* outNode__p, long long extra /* src: GUESS (low) */); // sub_140fc86e0
    static SKD_METHOD void Destroy(void* slot__p);      // sub_140fc8a90
    static SKD_METHOD bool IsReleasable(long long, void* slot__p); // sub_140fc8ac0
};
