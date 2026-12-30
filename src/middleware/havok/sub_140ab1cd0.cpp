// name: hkClass::hasVtable  // src: FO4_PDB (hkClass::hasVtable, exact hash of the masked bytes, unique on both sides)
// sub_140ab1cd0 -- walk to the last node via sub_140ab16d0 (next/parent chain) and store (last->+0x14 != 0) into *out; returns out.
#include "field_vcall_fixed_strings_ref.h"

namespace {
// Struct_140ab1cd0_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab1cd0_node {
    unsigned char _pad_0[0x14];
    int interfaceCount;  // 14  src: GUESS (medium)
};
}
extern "C" void* hkClass_getParent_b16d0(void*);  // 140ab16d0
extern "C" bool* sub_140ab1cd0(char* node, bool* out) {
    char* n = (char*)hkClass_getParent_b16d0(node);
    while (n) {
        node = n;
        n = (char*)hkClass_getParent_b16d0(n);
    }
    *out = ((Struct_140ab1cd0_node*)node)->interfaceCount != 0;
    return out;
}
