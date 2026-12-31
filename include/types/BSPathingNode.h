// BSPathingNode -- the class owns functions of the original (names from its link map / debug information); its members are below
// Declares the methods of src/shared/pathfinding/BSPathingNode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"
#include "types/BSPathingLocation.h"

struct MovementMessage;
struct PathingStreamLoadGame;  // classhdr: method type
struct PathingStreamSaveGame;  // classhdr: method type
struct Struct_1412040c0;  // classhdr: method type
struct BSPathingNode : public BSPathingLocation {
    SKD_METHOD void Destruct_141203e30();               // sub_141203e30
    SKD_METHOD char Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_141203e70
    SKD_METHOD __int64 Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141203ee0
    SKD_METHOD BSPathingNode* Copy();                    // sub_141203f70
    SKD_METHOD void SetActionAtNode(MovementMessage** action /* src: GUESS (medium) */); // sub_141204030
    SKD_METHOD bool IsTeleportDoorNode();               // sub_141204080
    SKD_METHOD long long SetTeleportDoor(Struct_1412040c0* src /* src: GUESS (medium) */); // sub_1412040c0
    SKD_METHOD char GetActionAtNode(void* slot__p);     // sub_1412041b0

    // members: what a node of a path adds to a location
    MovementMessage* actionAtNode;            // 30  src: FO4_PDB (BSPathingNode::spActionAtNode)
    clib::NiPoint3 tangent;                   // 38  src: GUESS (confidence: medium) (the tangent argument of the constructor)
    unsigned char _pad_44[0x4];
};
static_assert(offsetof(BSPathingNode, tangent) == 0x38, "BSPathingNode layout");
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode layout");
