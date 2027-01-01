// BGSLargeRefData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSLargeRefData.cpp, src/shared/tesforms/BGSLargeRefData_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct BGSLargeRefData {
    static SKD_METHOD bool IsLargeRef(TESObjectREFR* self); // sub_140290e50
    static SKD_METHOD unsigned char ShouldAttachLargeRef(TESObjectREFR* self); // sub_140291110
    SKD_METHOD unsigned* LoadChunk(TESFile* file /* src: GUESS (high) */); // sub_14028ffb0
    SKD_METHOD void AddOverlapData(unsigned int formId /* src: GUESS (high) */, unsigned int ownCell /* src: GUESS (medium) */, unsigned int cell /* src: GUESS (medium) */); // sub_1402908b0
    SKD_METHOD void ClearAllOverlapData();              // sub_140290b50
    SKD_METHOD void AddOverlapDataForRef(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140290cd0
    SKD_METHOD char* InitScatterTables();               // sub_14028feb0
    __declspec(noinline) void Destruct_14028ff50();               // sub_14028ff50
    SKD_METHOD void DecrementQueuedRefTimer(TESObjectREFR* refr /* src: GUESS (high) */); // sub_140290f90
    SKD_METHOD long long RemoveOverlapDataForRef(int tag /* src: GUESS (medium) */); // sub_140290ae0
};
