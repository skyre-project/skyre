// ImageSpaceTexture -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/ImageSpaceTexture.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ImageSpaceTexture {
    SKD_METHOD void SetTextureRenderTarget(int value /* src: GUESS (low) */); // sub_141554f40
    SKD_METHOD unsigned long long SetTextureDepthBuffer(unsigned value /* src: GUESS (low) */); // sub_141554f90
    SKD_METHOD void GetDimensions(int* outFirst /* src: GUESS (medium) */, int* outSecond /* src: GUESS (medium) */); // sub_141555030
    SKD_METHOD __int64 ClearTexture();                  // sub_1415550d0
};
