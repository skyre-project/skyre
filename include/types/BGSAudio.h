// BGSAudio -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BGSAudio.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSoundDescriptorForm;
// a namespace in the original
struct Struct_1401bb0c0;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct TESSound;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct BGSAudio {
    static SKD_METHOD bool SoundDistanceTest(BGSSoundDescriptorForm* self, float* pos /* src: GUESS (medium) */); // sub_140559c60
    static SKD_METHOD void KillSDM();                   // sub_1405596c0
    static SKD_METHOD long long ResolveSoundID(unsigned int formID /* src: GUESS (medium) */, void** context /* src: GUESS (low) */); // sub_140559760
    static SKD_METHOD void* ResolveSoundName(Struct_1401bb0c0* source /* src: GUESS (low) */, void* extra__p); // sub_140559790
    static SKD_METHOD void PlayOneShot(BGSSoundDescriptorForm* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, BSFadeNode* extra /* src: GUESS (medium) */); // sub_1405598c0
    static SKD_METHOD bool PlayOneShot_140559970(char* Source /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */); // sub_140559970
    static SKD_METHOD BGSSoundDescriptorForm* GetSoundDescriptor(unsigned formKey /* src: GUESS (medium) */); // sub_140559a10
    static SKD_METHOD BGSSoundDescriptorForm* GetSoundDescriptor_140559a70(Struct_1401bb0c0* ref /* src: GUESS (low) */); // sub_140559a70
    static SKD_METHOD void RegisterSoundForm(const char* name /* src: GUESS (high) */, TESSound* form /* src: GUESS (medium) */); // sub_140559ad0
    static SKD_METHOD TESForm* FindSoundForm(Struct_1401bb0c0* editorId /* src: GUESS (medium) */); // sub_140559b30
};
