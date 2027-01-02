// ImageSpaceTexture -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/ImageSpaceTexture.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct NiTexture;
struct ImageSpaceTexture {
    SKD_METHOD void SetTextureRenderTarget(int value /* src: GUESS (low) */); // sub_141554f40
    SKD_METHOD unsigned long long SetTextureDepthBuffer(unsigned value /* src: GUESS (low) */); // sub_141554f90
    SKD_METHOD void GetDimensions(int* outFirst /* src: GUESS (medium) */, int* outSecond /* src: GUESS (medium) */); // sub_141555030
    SKD_METHOD void ClearTexture();                     // sub_1415550d0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    NiTexture* texture;                       // 00  // src: GUESS (confidence: low) (the name its methods used for it)  // type src: FO4_PDB
    uint32_t renderTarget;                    // 08  std::uint32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t depthBuffer;                     // 0C  std::uint32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x7];
};
static_assert(offsetof(ImageSpaceTexture, texture) == 0x00, "ImageSpaceTexture layout");
static_assert(offsetof(ImageSpaceTexture, renderTarget) == 0x08, "ImageSpaceTexture layout");
static_assert(offsetof(ImageSpaceTexture, depthBuffer) == 0x0C, "ImageSpaceTexture layout");
static_assert(offsetof(ImageSpaceTexture, unk10) == 0x10, "ImageSpaceTexture layout");
static_assert(offsetof(ImageSpaceTexture, unk14) == 0x14, "ImageSpaceTexture layout");
static_assert(offsetof(ImageSpaceTexture, unk18) == 0x18, "ImageSpaceTexture layout");
