// Rec -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bscore/BSPlatform/Rec.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Rec {
    SKD_METHOD void Destruct_1401b1190();               // sub_1401b1190
    SKD_METHOD void Destruct_1401b1fd0();               // sub_1401b1fd0
    SKD_METHOD Rec* Construct_140a74320(const Rec* other /* src: GUESS (high) */); // sub_140a74320
    SKD_METHOD void Destruct_140ec9de0();               // sub_140ec9de0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x28];
    unsigned char version[0x18];              // 28  src: GUESS (medium)
    unsigned long long name;                  // 40  src: GUESS (medium)
    unsigned int unk48;                       // 48
    unsigned char _pad_4C[0x4];
    void* strings;                            // 50  src: GUESS (low)
    unsigned int stringsCapacity;             // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    unsigned stringsCount;                    // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned long long unk68;                 // 68
    unsigned long long unk70;                 // 70
    char unk78;                               // 78
};
static_assert(offsetof(Rec, unk78) == 0x78, "Rec layout");
