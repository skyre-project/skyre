// BSPathingNode -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct PathingStreamLoadGame;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct Struct_1411b6600;  // classhdr: method type
struct Struct_1412040c0;  // classhdr: method type
struct BSPathingNode {
    SKD_METHOD void Destruct_141203e30();               // sub_141203e30
    SKD_METHOD char Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_141203e70
    SKD_METHOD __int64 Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141203ee0
    SKD_METHOD Struct_1411b6600* Copy();                // sub_141203f70
    SKD_METHOD void SetActionAtNode(long long* srcRef /* src: GUESS (medium) */); // sub_141204030
    SKD_METHOD bool IsTeleportDoorNode();               // sub_141204080
    SKD_METHOD long long SetTeleportDoor(Struct_1412040c0* src /* src: GUESS (medium) */); // sub_1412040c0
    SKD_METHOD char GetActionAtNode(void* slot__p);     // sub_1412041b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x30];
    void* actionAtNode;                      // 30  // src: FO4_PDB (confidence: medium) (BSPathingNode::spActionAtNode)
    int32_t unk38;                           // 38
    int32_t unk3C;                           // 3C
    int32_t unk40;                           // 40
};
static_assert(offsetof(BSPathingNode, unk40) == 0x40, "BSPathingNode layout");
