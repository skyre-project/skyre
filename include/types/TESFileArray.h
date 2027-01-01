// TESFileArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESFileArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct TESFileArray {
    SKD_METHOD char** Add(char* item /* src: GUESS (medium) */); // sub_1401e2170
    SKD_METHOD char** Remove(char* item /* src: GUESS (medium) */); // sub_1401e2300
    SKD_METHOD long long* RemoveNonMasters();           // sub_1401e2580
    static SKD_METHOD void* AddNew(TESFile* arg /* src: GUESS (low) */); // sub_1401e2660
    SKD_METHOD long long* Construct_1401e26c0(void* inArray__p, long long appendValue /* src: GUESS (medium) */); // sub_1401e26c0
    static SKD_METHOD void* GetOrCreate(void** key /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */); // sub_1401e29b0
    static SKD_METHOD unsigned char GetIndexOf(long long needle /* src: GUESS (medium) */); // sub_1401e2110
    SKD_METHOD unsigned IndexInArray_e2690(TESFile* key /* src: GUESS (medium) */); // sub_1401e2690
    SKD_METHOD bool WouldEqualMinusEnd(void* rhs__p);   // sub_1401e2940

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* files;                              // 00  src: GUESS (medium)
    uint32_t numElements;                    // 08  // src: FO4_PDB (confidence: medium) (BSStaticArray<TESFile *>::uiNumElements)
};
static_assert(offsetof(TESFileArray, numElements) == 0x8, "TESFileArray layout");
