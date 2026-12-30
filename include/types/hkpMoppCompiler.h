// hkpMoppCompiler -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkpMoppCompiler/hkpMoppCompiler.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkpMoppCode;  // classhdr: method type
struct hkpMoppCompiler {
    SKD_METHOD char* Construct_141117570(int value /* src: GUESS (low) */); // sub_141117570
    SKD_METHOD unsigned int calculateRequiredBufferSize(void* arg /* src: GUESS (low) */); // sub_141117670
    SKD_METHOD hkpMoppCode* compile(void* source /* src: GUESS (low) */, char* buffer /* src: GUESS (low) */, int bufferSize /* src: GUESS (low) */); // sub_1411176b0
};
