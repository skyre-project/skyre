// DirectX__ScratchImage -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/DirectX__ScratchImage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"
#include "types/_nested.h"

struct DirectX__ScratchImage {
    SKD_METHOD int Initialize(void* req__p);            // sub_141020b60
    SKD_METHOD int Initialize1D(int index /* src: GUESS (low) */, void* ptrA__p, void* ptrB__p, void* ptrC__p); // sub_141020dc0
    SKD_METHOD int InitializeCube(int bufferIndex /* src: GUESS (low) */, void* triangleBuffer /* src: GUESS (low) */, void* indexBuffer /* src: GUESS (low) */, unsigned long long count /* src: GUESS (medium) */, void* allocParam__p); // sub_141021140
    SKD_METHOD int InitializeFromImage(void* desc__p, bool validate /* src: GUESS (medium) */); // sub_1410211b0
    SKD_METHOD int InitializeCubeFromImages(void* buffer__p, size_t count /* src: GUESS (medium) */); // sub_141021510
    SKD_METHOD void Release();                          // sub_141021860
    SKD_METHOD long Initialize3DFromImages(void* images__p, size_t depth /* src: GUESS (medium) */); // sub_141021580

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t width;                           // 10  std::uint64_t  // src: GUESS (confidence: medium) (set from the width of the image description)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t miscFlags;                       // 38  std::uint32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk3C;                           // 3C  std::uint32_t
    int32_t dimension;                        // 40  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_44[0x4];
    void* images;                             // 48  // src: GUESS (confidence: medium) (allocated table of images, read as image array)
    void* unk50;                              // 50
};
static_assert(offsetof(DirectX__ScratchImage, unk00) == 0x00, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk08) == 0x08, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, width) == 0x10, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk18) == 0x18, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk20) == 0x20, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk28) == 0x28, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk30) == 0x30, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, miscFlags) == 0x38, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk3C) == 0x3C, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, dimension) == 0x40, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, images) == 0x48, "DirectX__ScratchImage layout");
static_assert(offsetof(DirectX__ScratchImage, unk50) == 0x50, "DirectX__ScratchImage layout");
