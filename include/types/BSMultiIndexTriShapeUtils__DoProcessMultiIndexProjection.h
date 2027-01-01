// BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiMain/BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiAVObject;
struct BSMultiIndexTriShape;  // classhdr: method type
struct BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection {
    SKD_METHOD long long sub_141534b80(BSMultiIndexTriShape* triShape /* src: GUESS (medium) */); // sub_141534b80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    unsigned char referenceWorldTransform[0x34]; // 0C  // src: FO4_PDB (confidence: high) DoProcessMultiIndexProjection::kReferenceWorldTransform (multiplied with the shape world transform to build the projection in both games)
    NiAVObject* root;                        // 40  // src: FO4_PDB (confidence: high) DoProcessMultiIndexProjection::pRoot (its world transform is inverted and applied to the projection in both games)  // type src: FO4_PDB
};
static_assert(offsetof(BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection, root) == 0x40, "BSMultiIndexTriShapeUtils__DoProcessMultiIndexProjection layout");
