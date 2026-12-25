// name: hkgpMesh::updatePlaneEquations  // src: LE_MAP (?updatePlaneEquations@hkgpMesh@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141141580_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141141580_i {
    char* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141141580_i) == 0x48, "Struct_141141580_i layout");
}

namespace {
// Struct_141141580_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141141580_a1 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_141141580_a1) == 0x38, "Struct_141141580_a1 layout");
}

extern "C" char hkgpMesh_updatePlane(char* self, char* node);  // 141140480
extern "C" __declspec(align(16)) char DAT_1419ba670[];

// Walks the node list at self+0x30, stamps a 16-byte constant at node+0x40, and calls sub_141140480 per node.
extern "C" char sub_141141580(Struct_141141580_a1* a1) {
    char result;
    Struct_141141580_i* i = (Struct_141141580_i*)a1->unk30;
    for (; i; i = (Struct_141141580_i*)i->unk00) {
        *(__m128*)&i->unk40 = *(__m128*)kVec4_Zero_copy2;
        result = hkgpMesh_updatePlane((char*)a1, (char*)i);
    }
    return result;
}
