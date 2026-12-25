// BGSAnimationSystemUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/BGSAnimationSystemUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSAnimationGraphManager;  // classhdr: method type
struct AIProcess;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSAnimationSystemUtils {
    static SKD_METHOD void InitSDM();                   // sub_1407d9890
    static SKD_METHOD void KillSDM();                   // sub_1407d9aa0
    static SKD_METHOD void* RequestAnimationSet(void* owner /* src: GUESS (low) */, BSAnimationGraphManager* ctx /* src: GUESS (low) */, int id /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, void* fn__p, AIProcess* ctx0 /* src: GUESS (medium) */, void* ctx1 /* src: GUESS (medium) */, bool limited /* src: GUESS (medium) */); // sub_1407da500
    static SKD_METHOD unsigned char LoadAnimationSet(BGSLoadGameBuffer* self /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, AIProcess* handle2 /* src: GUESS (low) */, void* arg5__p, void* outSlot__p, char forceCreate /* src: GUESS (medium) */); // sub_1407dada0
};
