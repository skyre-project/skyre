// SkySound -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsaudio/SkySound.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkySound {
    SKD_METHOD char HandleCheckTime(int intervalMs /* src: GUESS (low) */); // sub_1404107b0
    SKD_METHOD void Play(float targetVolume /* src: GUESS (medium) */); // sub_140410810

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x20];
    unsigned int stamp;                       // 20  src: GUESS (low)
};
static_assert(offsetof(SkySound, stamp) == 0x20, "SkySound layout");
