// name: `anonymous namespace'::bhkClosestRBRayHitCollector::addRayHit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpRayHitCollector; the LE vtable of the class has the same number of slots and this function there; 3 of 7 other sourced functions in this slot have the name; CommonLib: AddRayHit)
// sub_1410caa50: walk the +0x18 chain from a2 to its last node; if that node has byte[+0x28]==1 and
// node + (signed char)node[+0x20] != 0, tail-forward (a1, a2, a3) to sub_140b3a200.
#include "types/hkpClosestRayHitCollector.h"
#include "types/_A0xa5798209__bhkClosestRBRayHitCollector.h"

namespace {
// Struct_1410caa50_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410caa50_cursor {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410caa50_cursor) == 0x20, "Struct_1410caa50_cursor layout");
}

namespace {
// Struct_1410caa50_hitChain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410caa50_hitChain {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410caa50_hitChain) == 0x20, "Struct_1410caa50_hitChain layout");
}

namespace {
// Struct_1410caa50_lastNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410caa50_lastNode {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char ownerType;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410caa50_lastNode) == 0x29, "Struct_1410caa50_lastNode layout");
}

// Opaque_1410caa50_hitInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410caa50_hitInfo;
extern "C" void hkpClosestRayHitCollector_addRayHit(hkpClosestRayHitCollector* collector /* src: GUESS (medium) */, void* hitChain /* src: GUESS (low) */, void* hitInfo /* src: GUESS (low) */);  // 140b3a200

extern "C" void sub_1410caa50(_A0xa5798209__bhkClosestRBRayHitCollector* self /* src: GUESS (medium) */, Struct_1410caa50_hitChain* hitChain /* src: GUESS (low) */, Opaque_1410caa50_hitInfo* hitInfo /* src: GUESS (low) */) {
    Struct_1410caa50_lastNode* lastNode = (Struct_1410caa50_lastNode*)hitChain;  // src: GUESS (low)  // tracks the tail of the +0x18 chain
    for (Struct_1410caa50_cursor* cursor = (Struct_1410caa50_cursor*)hitChain->parent; cursor; cursor = (Struct_1410caa50_cursor*)cursor->parent)  // src: GUESS (low)
        lastNode = (Struct_1410caa50_lastNode*)cursor;
    if (lastNode->ownerType == 1) {
        if ((char*)lastNode + (long long)lastNode->ownerOffset)
            hkpClosestRayHitCollector_addRayHit(self, hitChain, hitInfo);
    }
}
