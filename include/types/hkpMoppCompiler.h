// hkpMoppCompiler -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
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

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* tree;                               // 00  src: GUESS (low)
    void* chunkInfo;                          // 08  src: GUESS (medium)
    unsigned char splitterParams[0x4];        // 10  src: GUESS (low)
    int extraCount;                           // 14  src: GUESS (low)
    unsigned char _pad_18[0xC];
    char isFixedSize;                         // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
    unsigned char costSetup[0x18];            // 28  src: GUESS (medium)
    unsigned char assemblerParams[0x1];       // 40  only its address is used: extent unknown  src: GUESS (low)
    unsigned char _pad_41[0x3];
    unsigned int unk44;                       // 44
    unsigned int unk48;                       // 48
    unsigned char _pad_4C[0x4];
    float unk50;                              // 50
    unsigned char _pad_54[0xC];
    unsigned int unk60;                       // 60
    unsigned char unk64;                      // 64
};
static_assert(offsetof(hkpMoppCompiler, unk64) == 0x64, "hkpMoppCompiler layout");
