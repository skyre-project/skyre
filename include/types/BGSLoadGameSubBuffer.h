// BGSLoadGameSubBuffer -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSLoadGameSubBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct BGSLoadGameSubBuffer {
    SKD_METHOD void LoadAnimation(TESForm* form /* src: GUESS (high) */); // sub_140638130
    SKD_METHOD void LoadCharController(TESForm* apForm /* name src: FO4_PDB */); // sub_1406381f0
    SKD_METHOD void LoadHavokData(TESObjectREFR* apForm /* name src: FO4_PDB */); // sub_140638300
    SKD_METHOD void SaveAnimation(TESForm* form /* src: GUESS (high) */); // sub_1406383c0
    SKD_METHOD void SaveHavokData(TESForm* form /* src: GUESS (high) */); // sub_1406384a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* obj /* src: GUESS (medium) */); // sub_140638580
    SKD_METHOD unsigned long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1406385f0
    SKD_METHOD void CreateLoadFormData(BGSLoadFormBuffer* recordPtr /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */); // sub_140638680
    SKD_METHOD void CopyBuffer(void* src__p);           // sub_140638800
};
