// TESObjectREFRSync -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESObjectREFRSync/TESObjectREFRSync.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct TESObjectREFRSync {
    SKD_METHOD char Add(TESObjectREFR* other /* src: GUESS (low) */, NiAVObject* ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140304e80
    SKD_METHOD void* Remove();                          // sub_140304fd0
};
