// BSIOStreamTraits -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSIOStreamTraits.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__Stream;
struct Struct_1410114c0;  // classhdr: method type
struct BSIOStreamTraits {
    SKD_METHOD unsigned int Read(void* name /* src: GUESS (low) */, unsigned id /* src: GUESS (low) */); // sub_140fe45a0
    SKD_METHOD long long Write(Struct_1410114c0* request /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_140fe4600
    SKD_METHOD unsigned long long Seek(int idx /* src: GUESS (low) index forwarded to wrapped call */, void* p3__p); // sub_140fe4660
    SKD_METHOD long long Destruct_140fe4d30();          // sub_140fe4d30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSResource__Stream* stream;              // 00  // src: FO4_PDB (confidence: high) BSIOStreamTraits::spStream (size read through this stream in the end-of-stream test of both games)  // type src: FO4_PDB
    char valid;                              // 08  // src: FO4_PDB (confidence: high) (BSIOStreamTraits::bValid)
    unsigned char _pad_9[0x7];
    char unk10;                              // 10
};
static_assert(offsetof(BSIOStreamTraits, unk10) == 0x10, "BSIOStreamTraits layout");
