// SkySound -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsaudio/SkySound.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkySound {
    SKD_METHOD char HandleCheckTime(int intervalMs /* src: GUESS (low) */); // sub_1404107b0
    SKD_METHOD void Play(float targetVolume /* src: GUESS (medium) */); // sub_140410810
};
