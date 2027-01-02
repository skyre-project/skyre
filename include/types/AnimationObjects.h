// AnimationObjects -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/AnimationObjects.cpp, src/shared/tesforms/AnimationObjects_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESObjectANIO;  // classhdr: method type
struct BSAnimationGraphEvent;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct AnimationObjects {
    SKD_METHOD unsigned QueueAnimationObject(unsigned* handle /* src: GUESS (high) */, TESObjectANIO* target /* src: GUESS (medium) */); // sub_1407d7dc0
    SKD_METHOD void DrawAnimationObject(unsigned int* handleKey /* src: GUESS (low) */, TESObjectANIO* animObject /* src: GUESS (low) */); // sub_1407d8080
    SKD_METHOD void CheckEvent(unsigned int* wantId /* src: GUESS (medium) */, BSAnimationGraphEvent* wantTag /* src: GUESS (low) */); // sub_1407d88f0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* sink /* src: GUESS (medium) */); // sub_1407d8c40
    SKD_METHOD void ReleaseAnimationObjectForRef(unsigned* key /* src: GUESS (high) */); // sub_1407d82b0
    SKD_METHOD void ReleaseAnimationObjects();          // sub_1407d8420
    SKD_METHOD volatile long* ShowDebugText(void* logger__p, int* filterType /* src: GUESS (low) */); // sub_1407d8b60
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1407d8da0
    __declspec(noinline) void Destruct_1407d7d40();               // sub_1407d7d40
    SKD_METHOD bool GetUsingAnimationObject(unsigned int* key /* src: GUESS (medium) */); // sub_1407d84f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    clib::BSTArray<void> animObject;          // 08  BSTArray  // src: FO4_PDB (confidence: high) AnimationObjects::AnimObject (array of animation object entries walked in SaveGame) // size: src: FO4_PDB (confidence: high) AnimationObjects::AnimObject.iSize (entry count saved after it and used as loop bound in SaveGame)
    unsigned char lock[0x8];                  // 20  src: GUESS (confidence: low) (the name its methods used for it)
};
static_assert(offsetof(AnimationObjects, lock) == 0x20, "AnimationObjects layout");
