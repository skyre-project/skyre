// name: BSPathingNode::BSPathingNode  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSPathingNode::BSPathingNode: the copy constructor: copies the location, a counted pointer and three more values; the arrays of path nodes append with it)
// sub_141203c80: copy-construct object at a1 from a2 (base copy, shared-ptr-like +0x30 with refcount bump, three dwords).
#include "types/Struct_1411b6600.h"
#include <intrin.h>

namespace {
// Struct_141203c80_refPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141203c80_refPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141203c80_refPtr) == 0x10, "Struct_141203c80_refPtr layout");
}

// Opaque_141203c80_refPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141203c80_refPtr;

namespace {
// Struct_141203c80_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141203c80_srcBytes {
    unsigned char _pad_0[0x30];
    void* heldRef;                        // 30  src: GUESS (medium)
    unsigned int tangentX;                 // 38  src: GUESS (medium)
    unsigned int tangentY;                 // 3C  src: GUESS (medium)
    unsigned int tangentZ;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141203c80_srcBytes) == 0x48, "Struct_141203c80_srcBytes layout");
}

extern "C" void* BSPathingLocation_ctor_b6600(void*, const void*);

extern "C" Struct_1411b6600* sub_141203c80(Struct_1411b6600* dst /* src: GUESS (medium) */, Struct_141203c80_srcBytes* arNode /* name src: FO4_PDB */) {
    Struct_141203c80_srcBytes* srcBytes = arNode;  // src: GUESS (medium)
    BSPathingLocation_ctor_b6600(dst, arNode);  // src: GUESS (low)
    dst->actionAtNode = (MovementMessageActivateDoor*)srcBytes->heldRef;
    Opaque_141203c80_refPtr* refPtr = (Opaque_141203c80_refPtr*)srcBytes->heldRef;  // src: GUESS (medium)
    // +0x30 is a shared pointer; bump its refcount at +8.
    if (refPtr)
        _InterlockedIncrement((volatile long*)((Struct_141203c80_refPtr*)refPtr)->refCount);
    dst->tangentX = srcBytes->tangentX;
    dst->tangentY = srcBytes->tangentY;
    dst->tangentZ = srcBytes->tangentZ;
    return dst;  // src: GUESS (low)
}
