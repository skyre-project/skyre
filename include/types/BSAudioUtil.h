// BSAudioUtil -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsaudio/BSAudioUtil.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSAudioUtil {
    static SKD_METHOD unsigned ClampFadeTimeSeconds(float x); // sub_140cd4860
    static SKD_METHOD uint16_t ClampAttenDecibels(float decibels /* src: GUESS (medium) */); // sub_140cd48c0
    static SKD_METHOD unsigned DecibelsToMillibels(float fraction /* src: GUESS (medium) */); // sub_140cd48a0
    static SKD_METHOD unsigned short ClampFadeTimeMS(char* a); // sub_140cd4840
    static SKD_METHOD int BSAudioUtil_SecondsToMilliseconds(float seconds /* src: GUESS (high) */); // sub_140cd4820
};
