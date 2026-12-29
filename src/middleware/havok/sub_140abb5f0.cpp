// name: hkTrackerTypeTreeNode::isNamedType  // src: LE_MAP (?isNamedType@hkTrackerTypeTreeNode@@QBE?AVhkBool@@PBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abb5f0: two-stage check on this/this+8; writes bool result to *a2 and returns a2

namespace {
// Struct_140abb5f0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkTrackerTypeTreeNode, field names from there)
struct Struct_140abb5f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abb5f0_a1) == 0x10, "Struct_140abb5f0_a1 layout");
}
extern "C" char* hkTrackerTypeTreeNode_isNamedType_bb5c0(char* a, char* b);  // 140abb5c0
extern "C" char* hkSubString_equals_bb490(char* a, char* b, void* c);  // 140abb490

struct Opaque_140abb5f0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140abb5f0(Struct_140abb5f0_a1* self, char* out /* src: GUESS (medium) */, Opaque_140abb5f0_a3* name) {
    char v7;
    char isEqual;
    if (*hkTrackerTypeTreeNode_isNamedType_bb5c0((char*)self, &v7) && *hkSubString_equals_bb490((char*)&self->name, &isEqual, name)) {
        *out = 1;
        return out;
    }
    *out = 0;
    return out;
}
