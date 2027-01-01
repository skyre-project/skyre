// NiSkinPartition__Partition -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiMain/NiSkinPartition__Partition.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiStream;  // classhdr: method type
struct NiSkinPartition__Partition {
    SKD_METHOD char* Partition();                       // sub_140f07490
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */, unsigned long long arg3 /* src: GUESS (low) */); // sub_140f075f0
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (high) */); // sub_140f07b20
    SKD_METHOD bool IsEqual(void* rhs__p);              // sub_140f07f70
    SKD_METHOD unsigned GetStripLengthSum();            // sub_140f08160
    SKD_METHOD void CreateTriangleList(int value /* src: GUESS (high) */, unsigned int* items /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */); // sub_140f08e30
    __declspec(noinline) void* Destruct_140f09050(unsigned int flags /* src: GUESS (high) */); // sub_140f09050
    __declspec(noinline) void ReleaseBuffers();                   // sub_140f074d0
    SKD_METHOD void MakeGlobalIndex();                  // sub_140f075a0
    SKD_METHOD void PostPrecache(char skipOptional /* src: GUESS (low) */); // sub_140f080f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned long long bones;                 // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned long long vertexWeights;         // 10  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned long long vertexMap;             // 18  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned long long boneIndices;           // 20  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned long long triangles;             // 28  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned long long stripLengths;          // 30  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned int counts;                      // 38  src: GUESS (medium)
    uint16_t boneCount;                       // 3C  src: GUESS (confidence: low) (the name its methods used for it)
    uint16_t stripCount;                      // 3E  src: GUESS (confidence: low) (the name its methods used for it)
    uint16_t bonesPerVertex;                  // 40  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_42[0x2];
    unsigned char _pad_44[0x4];
    unsigned long long rendererBuffer;        // 48  src: GUESS (medium)
};
static_assert(offsetof(NiSkinPartition__Partition, rendererBuffer) == 0x48, "NiSkinPartition__Partition layout");
