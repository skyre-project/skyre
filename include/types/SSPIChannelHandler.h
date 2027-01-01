// SSPIChannelHandler -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript_ObjectBindPolicy/SSPIChannelHandler.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SSPIChannelHandler {
    SKD_METHOD char* Construct_1414812c0(void* a2__p, void* provider /* src: GUESS (low) */); // sub_1414812c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                               // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0xC0];
    unsigned char lock[0x8];                  // E0  src: GUESS (medium)
    unsigned char jobQueue[0x90];             // E8  src: GUESS (low)
    void* unk178;                             // 178
    void* unk180;                             // 180
    unsigned char _pad_188[0x18];
    unsigned char socketOperation[0x10];      // 1A0  src: GUESS (medium)
    unsigned char functionTable[0x10];        // 1B0  src: GUESS (medium)
    unsigned long long credHandleLow;         // 1C0  src: GUESS (low)
    unsigned long long credHandleHigh;        // 1C8  src: GUESS (low)
    void* credFunctions;                      // 1D0  src: GUESS (low)
    unsigned long long contextHandleLow;      // 1D8  src: GUESS (low)
    unsigned long long contextHandleHigh;     // 1E0  src: GUESS (low)
    void* contextFunctions;                   // 1E8  src: GUESS (low)
    unsigned char _pad_1F0[0x18];
    unsigned char readBuffer[0x1030];         // 208  src: GUESS (low)
    void* unk1238;                            // 1238
    void* channelSlot;                        // 1240  src: GUESS (low)
    unsigned char _pad_1248[0x8];
    unsigned char unk1250;                    // 1250
    unsigned char _pad_1251[0x7];
    unsigned long long unk1258;               // 1258
    unsigned long long unk1260;               // 1260
    unsigned short unk1268;                   // 1268
};
static_assert(offsetof(SSPIChannelHandler, unk1268) == 0x1268, "SSPIChannelHandler layout");
