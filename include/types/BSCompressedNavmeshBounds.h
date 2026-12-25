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
    float unk0C;                             // 0C
    float unk10;                             // 10
    float unk14;                             // 14
    void* unk18;                             // 18
    void* unk20;                             // 20
    uint8_t unk28;                           // 28
    uint8_t unk29;                           // 29
};
static_assert(offsetof(BSCompressedNavmeshBounds, unk29) == 0x29, "BSCompressedNavmeshBounds layout");
