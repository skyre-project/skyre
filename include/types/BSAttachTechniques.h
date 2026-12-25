// BSAttachTechniques -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BSAttachTechniques.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

// a namespace in the original
struct BGSParticleArrayAttach;  // classhdr: method type
struct BSAttachTechniques {
    static SKD_METHOD void KillAll();                   // sub_140fe0350
    static SKD_METHOD void* GetTechnique(unsigned long long* keyPtr /* src: GUESS (high) */); // sub_140fe0410
    static SKD_METHOD char Register(clib::BSFixedString* key /* src: GUESS (high) */, BGSParticleArrayAttach* owner /* src: GUESS (low) */); // sub_140fe0290
};
