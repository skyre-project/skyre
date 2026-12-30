// name: hkgpMesh::updatePlaneEquations  // src: LE_MAP (?updatePlaneEquations@hkgpMesh@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkgpMesh.h"

namespace {
// Struct_141141580_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141141580_i {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    unsigned char plane[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141141580_i) == 0x48, "Struct_141141580_i layout");
}


extern "C" char hkgpMesh_updatePlane(char* self, char* node);  // 141140480
extern "C" __declspec(align(16)) char DAT_1419ba670[];

// Walks the node list at self+0x30, stamps a 16-byte constant at node+0x40, and calls sub_141140480 per node.
extern "C" char sub_141141580(hkgpMesh* mesh /* src: GUESS (medium) */) {
    char result;
    Struct_141141580_i* i = (Struct_141141580_i*)mesh->firstFace;
    for (; i; i = (Struct_141141580_i*)i->next) {
        *(__m128*)&i->plane = *(__m128*)kVec4_Zero_copy2;
        result = hkgpMesh_updatePlane((char*)mesh, (char*)i);
    }
    return result;
}
