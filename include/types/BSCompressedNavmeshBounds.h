// BSCompressedNavmeshBounds -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSCompressedNavmeshBounds.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1411ecb00;  // classhdr: method type
struct BSCompressedNavmeshBounds {
    SKD_METHOD Struct_1411ecb00* Construct_1411ecb00(); // sub_1411ecb00
    SKD_METHOD void Destruct_1411ecb70();               // sub_1411ecb70
    SKD_METHOD void* FromBSNavmeshBounds(void* src__p); // sub_1411ecc00
    SKD_METHOD unsigned long long ToBSNavmeshBounds(void* arBounds__p); // sub_1411ece40
    SKD_METHOD void CopyTo(void* dstRec__p);            // sub_1411ed090

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float maxX;                              // 0C  // src: GUESS (confidence: high) (minus the X minimum gives the extent that vertex X is quantized by)
    float maxY;                              // 10  // src: GUESS (confidence: high) (minus the Y minimum gives the extent that vertex Y is quantized by)
    float maxZ;                              // 14  // src: GUESS (confidence: high) (minus the Z minimum gives the extent that vertex Z is quantized by)
    void* triangles;                         // 18  // src: GUESS (confidence: medium) (3-byte entries packed from the source triples of 16-bit indices)
    void* vertices;                          // 20  // src: GUESS (confidence: high) (3 bytes per vertex, quantized from float positions within the bounds)
    uint8_t triangleCount;                   // 28  // src: GUESS (confidence: medium) (bounds the loop over the entries of the array at 0x18)
    uint8_t vertexCount;                     // 29  // src: GUESS (confidence: high) (bounds the loop that packs and unpacks the vertex array)
};
static_assert(offsetof(BSCompressedNavmeshBounds, vertexCount) == 0x29, "BSCompressedNavmeshBounds layout");
