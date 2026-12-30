// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "types/bhkWorld.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14104ca70_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104ca70_rec {
    unsigned char _pad_0[0x18];
    signed char flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104ca70_rec) == 0x19, "Struct_14104ca70_rec layout");
}

extern "C" char* NiObjectNET_GetTypedExtraData(NiNode*);
extern "C" void bhkWorld_DoObjectRec(NiNode*, void*, void*);
extern "C" void* DAT_1420d16b8;
namespace {
struct Ev {
    void* z;
    unsigned char b;
    unsigned one;
};
}

// sub_14104ca70  name: bhkWorld::RemoveObjects  // src: FO4_PDB (bhkWorld::RemoveObjects, callgraph sim 0.93)
// static
char bhkWorld::RemoveObjects(NiAVObject* self_14104ca70, unsigned char b /* src: GUESS (medium) */, unsigned char force /* src: GUESS (medium) */) {
    SKD_FN(14104ca70);
    NiNode* self /* src: GUESS (high) */ = (NiNode*)self_14104ca70;
    if (self) {
        if (!force) {
            // sub_140fd2f90 = NiObjectNET::GetTypedExtraData
            Struct_14104ca70_rec* rec = (Struct_14104ca70_rec*)NiObjectNET_GetTypedExtraData(self);  // src: GUESS (medium)
            // Flag byte at +0x18 gates dispatch unless forced.
            if (!rec || !(rec->flags & 2)) return 0;
        }
        Ev ev;  // src: GUESS (medium)
        ev.z = 0;
        ev.b = b;
        ev.one = 1;
        // sub_14104d720 = NiAVObject::VisitCollisionTree (per known-name list; sink call)
        if (g_bhkWorld_RemoveObjects_ptr) bhkWorld_DoObjectRec(self, &ev, g_bhkWorld_RemoveObjects_ptr);
        return force;
    }
    return 0;
}
