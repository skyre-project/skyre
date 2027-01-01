// BGSConstructFormsInAllFilesMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSConstructFormsInAllFilesMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectCELL;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct BGSConstructFormsInAllFilesMap {
    __declspec(noinline) void* Construct_1401fb5f0();             // sub_1401fb5f0
    SKD_METHOD long long Destruct_1401fb670();          // sub_1401fb670
    SKD_METHOD void Clear();                            // sub_1401fb720
    SKD_METHOD void AddReference(TESObjectCELL* form /* src: GUESS (medium) */, unsigned int key /* src: GUESS (low) */, unsigned int addFlags /* src: GUESS (low) */); // sub_1401fb910
    SKD_METHOD void AddReference_1401fba60(TESForm* target /* src: GUESS (low) */, unsigned int keyLo /* src: GUESS (low) */, unsigned int keyHi /* src: GUESS (low) */, unsigned int formKey /* src: GUESS (low) */, unsigned int arg6 /* src: GUESS (low) */); // sub_1401fba60
    SKD_METHOD unsigned* ConstructForms(bool enable /* src: GUESS (low) */); // sub_1401fbec0
    SKD_METHOD void InitConstructedForm(bool keepLockFlag /* src: GUESS (low) */); // sub_1401fc100
    SKD_METHOD TESFile* GetFileForFormID(unsigned long long formKey /* src: GUESS (medium) */); // sub_1401fc310
    SKD_METHOD void AddForm(TESFaction* form /* src: GUESS (high) (form passed to key lookup and bucket add) */, int flags /* src: GUESS (low) (forwarded to sub_1401fa0b0) */); // sub_1401fb790
};
