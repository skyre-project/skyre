// BGSImpactManager__SoundHandlePool -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsaudio/BGSImpactManager__SoundHandlePool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSoundDescriptorForm;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BGSImpactManager__SoundHandlePool {
    SKD_METHOD bool PlayInstance(BGSSoundDescriptorForm* effectRef /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, NiNode* target /* src: GUESS (low) */); // sub_140641920
};
