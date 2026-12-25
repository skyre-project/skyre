// BSSoundHandle -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsaudio/BSSoundHandle/BSSoundHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSISoundOutputModel;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BSSoundHandle {
    SKD_METHOD bool Play();                             // sub_140cc95d0
    SKD_METHOD bool PlayAfter(unsigned delay /* src: GUESS (medium) */); // sub_140cc9610
    SKD_METHOD char Pause();                            // sub_140cc9660
    SKD_METHOD bool Stop();                             // sub_140cc96a0
    SKD_METHOD unsigned long long GetSoundType(unsigned long long unusedArg /* src: GUESS (low) */); // sub_140cc9760
    SKD_METHOD void SetSoundCategory(long long payload /* src: GUESS (low) */, unsigned short flags /* src: GUESS (low) */); // sub_140cc9790
    SKD_METHOD void SetOutputModel(BSISoundOutputModel* apOutputModel /* name src: FO4_PDB */); // sub_140cc97e0
    SKD_METHOD char SetVolume(float volume /* src: GUESS (high) */); // sub_140cc9850
    SKD_METHOD char SetFrequency(float frequency /* src: GUESS (medium) */); // sub_140cc98a0
    SKD_METHOD char SetFrequencyVariance(char flags /* src: GUESS (low) */); // sub_140cc98f0
    SKD_METHOD char SetStaticAttenuation(unsigned short flags /* src: GUESS (low) */); // sub_140cc9940
    SKD_METHOD bool SetPosition(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, float z /* src: GUESS (medium) */); // sub_140cc99c0
    SKD_METHOD void SetObjectToFollow(NiNode* apObj /* name src: FO4_PDB */); // sub_140cc9bb0
    SKD_METHOD void ClearFollowedObject();              // sub_140cc9c10
    SKD_METHOD void Seek(unsigned int arg /* src: GUESS (low) */); // sub_140cc9c40
    SKD_METHOD void SetFollowsListener(unsigned char flag /* src: GUESS (low) */); // sub_140cc9cb0
    SKD_METHOD bool NonForwardingRelease();             // sub_140cc9dd0
    SKD_METHOD char FadeTo(unsigned short flagsLo /* src: GUESS (low) */, unsigned short flagsHi /* src: GUESS (low) */); // sub_140cc9e20
    SKD_METHOD char FadeInPlay(unsigned short arg /* src: GUESS (low) */); // sub_140cc9e90
    SKD_METHOD bool FadeOutAndRelease(unsigned short volume /* src: GUESS (low) */); // sub_140cc9ee0
    SKD_METHOD void CloneState(int arg /* src: GUESS (low) */); // sub_140cc9f60
    SKD_METHOD void SetAttenuationCurve(unsigned long long context /* src: GUESS (low) */, unsigned short p3 /* src: GUESS (low) */, unsigned short p4 /* src: GUESS (low) */, unsigned short p5 /* src: GUESS (low) */, unsigned short p6 /* src: GUESS (low) */); // sub_140cc9af0
    SKD_METHOD bool IsPlaying();                        // sub_140cc96e0
    SKD_METHOD bool IsValid();                          // sub_140cc9730
    SKD_METHOD float GetVolume(long long context /* src: GUESS (low) */); // sub_140cc9820
    SKD_METHOD void SetBeamEnd(unsigned short param /* src: GUESS (low) */); // sub_140cc9b70
    SKD_METHOD __int64 GetPlaybackPosition(__int64 ctx /* src: GUESS (low) */); // sub_140cc9c80
    SKD_METHOD long long Release(long long (*callback)(long long, long long) /* src: GUESS (medium) */, long long callbackArg /* src: GUESS (medium) */); // sub_140cc9d60
    SKD_METHOD void* GetDuration();                     // sub_140cc9990
};
