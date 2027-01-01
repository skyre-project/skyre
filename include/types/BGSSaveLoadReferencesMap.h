// BGSSaveLoadReferencesMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSSaveLoadReferencesMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectCELL;  // classhdr: method type
struct Struct_1401fb790;  // classhdr: method type
struct BGSSaveLoadReferencesMap {
    SKD_METHOD bool RemoveMovedReference(unsigned key); // sub_14061b640
    __declspec(noinline) long long Clear();                       // sub_140631870
    SKD_METHOD void RemoveReference(unsigned int key1 /* src: GUESS (medium) */, unsigned int targetVal /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */); // sub_140631b90
    SKD_METHOD void LoadReferencesForCell(TESObjectCELL* cell /* src: GUESS (high) */, Struct_1401fb790* loaded /* src: GUESS (medium) */); // sub_140631ce0
    SKD_METHOD void LoadChangedReference(unsigned int formId /* src: GUESS (medium) */, Struct_1401fb790* cellNode /* src: GUESS (low) */); // sub_140632000
    SKD_METHOD char* Init();                            // sub_1406316e0
    __declspec(noinline) long long Reset();                       // sub_140631740
};
