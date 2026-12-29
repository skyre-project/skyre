#include "types/hkTrackerTypeTreeNode.h"
// name: hkTrackerTypeTreeNode::isNamedType  // src: LE_MAP (?isNamedType@hkTrackerTypeTreeNode@@QBE?AVhkBool@@PBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abb5f0: two-stage check on this/this+8; writes bool result to *a2 and returns a2

extern "C" char* hkTrackerTypeTreeNode_isNamedType_bb5c0(char* a, char* b);  // 140abb5c0
extern "C" char* hkSubString_equals_bb490(char* a, char* b, void* c);  // 140abb490

struct Opaque_140abb5f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140abb5f0(hkTrackerTypeTreeNode* self, char* out /* src: GUESS (medium) */, Opaque_140abb5f0_a3* name) {
    char v7;
    char isEqual;
    if (*hkTrackerTypeTreeNode_isNamedType_bb5c0((char*)self, &v7) && *hkSubString_equals_bb490((char*)&self->name, &isEqual, name)) {
        *out = 1;
        return out;
    }
    *out = 0;
    return out;
}
