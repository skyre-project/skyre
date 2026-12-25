// BSAudioManager__CategoryMessenger -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/BSAudioManager__CategoryMessenger.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSXAudio2GameSound;  // classhdr: method type
struct BSAudioManager__CategoryMessenger {
    SKD_METHOD long long sub_140cca580(unsigned* value /* src: GUESS (low) */, BSXAudio2GameSound* arg /* src: GUESS (low) */); // sub_140cca580

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    int64_t unk08;                           // 08
};
static_assert(offsetof(BSAudioManager__CategoryMessenger, unk08) == 0x8, "BSAudioManager__CategoryMessenger layout");
