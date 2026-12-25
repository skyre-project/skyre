// DirectX__ScratchImage -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/DirectX__ScratchImage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct DirectX__ScratchImage {
    SKD_METHOD int Initialize(void* req__p);            // sub_141020b60
    SKD_METHOD int Initialize1D(int index /* src: GUESS (low) */, void* ptrA__p, void* ptrB__p, void* ptrC__p); // sub_141020dc0
    SKD_METHOD int InitializeCube(int bufferIndex /* src: GUESS (low) */, void* triangleBuffer /* src: GUESS (low) */, void* indexBuffer /* src: GUESS (low) */, unsigned long long count /* src: GUESS (medium) */, void* allocParam__p); // sub_141021140
    SKD_METHOD int InitializeFromImage(void* desc__p, bool validate /* src: GUESS (medium) */); // sub_1410211b0
    SKD_METHOD int InitializeCubeFromImages(void* buffer__p, size_t count /* src: GUESS (medium) */); // sub_141021510
    SKD_METHOD void Release();                          // sub_141021860
    SKD_METHOD long Initialize3DFromImages(void* images__p, size_t depth /* src: GUESS (medium) */); // sub_141021580
};
