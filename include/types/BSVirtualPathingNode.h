// BSVirtualPathingNode -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/BSVirtualPathingNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1411b6600;  // classhdr: method type
struct Struct_1411b6f20;  // classhdr: method type
struct Struct_1411b6ab0;  // classhdr: method type
struct HandleRefRecord;  // classhdr: method type
struct Struct_1411b6b80;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct BSVirtualPathingNode {
    SKD_METHOD void* Construct_141203660();             // sub_141203660
    SKD_METHOD void Destruct_141203690();               // sub_141203690
    SKD_METHOD Struct_1411b6600* Construct_1412036d0(Struct_1411b6f20* src /* src: GUESS (medium) */); // sub_1412036d0
    SKD_METHOD Struct_1411b6600* Construct_141203710(Struct_1411b6ab0* initArg /* src: GUESS (low) */); // sub_141203710
    SKD_METHOD HandleRefRecord* Construct_141203770(unsigned int* apNavMeshInfo /* name src: FO4_PDB */); // sub_141203770
    SKD_METHOD Struct_1411b6600* Construct_1412037e0(Struct_1411b6f20* baseArg /* src: GUESS (low) */, void** initArg /* src: GUESS (low) */); // sub_1412037e0
    SKD_METHOD HandleRefRecord* Construct_141203890(Struct_1411b6b80* owner /* src: GUESS (low) */, unsigned int* src /* src: GUESS (high) */, void** context /* src: GUESS (low) */); // sub_141203890
    SKD_METHOD HandleRefRecord* Construct_141203960(unsigned* record /* src: GUESS (medium) */, Struct_1411b6b80* subInit /* src: GUESS (low) */); // sub_141203960
    SKD_METHOD char Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_1412039f0
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141203a30
    SKD_METHOD char SetLocation(void* arLocation__p);   // sub_141203b50
    SKD_METHOD void UpdateNode();                       // sub_141203b90
    SKD_METHOD char GetActionAtNode(void* dst__p);      // sub_141203c00
    SKD_METHOD Struct_1411b6600* Copy();                // sub_141203aa0
    SKD_METHOD unsigned char IsVirtualTeleportDoorNode(); // sub_141203bc0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x2B];
    char unk2B;                              // 2B
    unsigned char _pad_2C[0x4];
    void* actionAtNode;                      // 30  // src: FO4_PDB (confidence: medium) (BSVirtualPathingNode::spActionAtNode)
};
static_assert(offsetof(BSVirtualPathingNode, actionAtNode) == 0x30, "BSVirtualPathingNode layout");
