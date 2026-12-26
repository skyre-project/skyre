// CELLJobs -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/CELLJobs.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct CELLJobs {
    static __declspec(noinline) unsigned char Init();             // sub_1402b78d0
    static SKD_METHOD char* BuildParticleUpdateJobList(void* self__p); // sub_1402cd820
};
