// havok_mopp_assembler.h -- the last step of the MOPP compiler: the tree of splits becomes byte code, written from its end to its
// start. Names src: HAVOK_SDK (hkpMoppDefaultAssembler, hkpMoppCodeGenerator, hkpMoppAssemblerNodeInfo, hkpMoppTreeNode) and GUESS
// (confidence: medium) for the fields (what the code does with them)
#pragma once
#include <stddef.h>

namespace havok {

struct MoppCodeGenerator {      // hkpMoppCodeGenerator
    unsigned char unk00[0x10];  // 00
    int capacity;               // 10
    int size;                   // 14  bytes in use, at the end of the block
    unsigned char* code;        // 18
};
static_assert(sizeof(MoppCodeGenerator) == 0x20, "MoppCodeGenerator layout");

struct MoppAssembler {                  // hkpMoppDefaultAssembler
    unsigned char unk00[0x20];          // 00
    MoppCodeGenerator* codeGenerator;   // 20
};

enum MoppCut : unsigned char { kNoCut = 0, kCut8 = 1, kCut24 = 2 };  // the size of the two limits

struct MoppTreeNode {                // hkpMoppTreeNode and hkpMoppTreeInternalNode
    unsigned char unk00[0x3C];       // 00
    bool isAssembled;                // 3C
    unsigned char unk3D[2];          // 3D
    MoppCut cuts[3];                 // 3F  for each axis
    unsigned char unk42[0x60 - 0x42];  // 42
    int address;                     // 60  how far its code starts from the end
    unsigned int unk64;              // 64
    const float* splitPlane;         // 68
    unsigned char unk70[0x10];       // 70
    MoppTreeNode* leftChild;         // 80
    MoppTreeNode* rightChild;        // 88
};
static_assert(offsetof(MoppTreeNode, cuts) == 0x3F && offsetof(MoppTreeNode, address) == 0x60 && offsetof(MoppTreeNode, leftChild) == 0x80, "MoppTreeNode layout");

struct MoppRange {
    int min;
    int max;
};
struct MoppNodeInfo {               // hkpMoppAssemblerNodeInfo
    unsigned char unk00[0xC];       // 00
    MoppRange extents[3];           // 0C
    int shift;                      // 24  the scale of the coordinates in 8 bits
    int offset[3];                  // 28  what is subtracted before the shift
    int reoffset;                   // 34  src: GUESS (confidence: low) (a difference between parent and child becomes a command)
};
static_assert(offsetof(MoppNodeInfo, shift) == 0x24 && offsetof(MoppNodeInfo, reoffset) == 0x34, "MoppNodeInfo layout");

}  // namespace havok

extern "C" void hkpMoppCodeGenerator_resize(havok::MoppCodeGenerator* self);  // 14112b220: hkpMoppCodeGenerator::resize
extern "C" void hkpMoppCodeGenerator_addParam24(havok::MoppCodeGenerator* self, int number);  // 14112ed60: hkpMoppCodeGenerator::addParam24

namespace havok {

// Puts one byte in front of the code.
__forceinline void AddByte(MoppCodeGenerator* generator, unsigned char value) {
    generator->code[generator->capacity - 1 - generator->size] = value;
    if (++generator->size >= generator->capacity) hkpMoppCodeGenerator_resize(generator);
}

}  // namespace havok
