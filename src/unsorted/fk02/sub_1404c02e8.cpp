// name: NavMesh::~NavMesh`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~TESChildCell())
// sub_1404c02e8: adjustor thunk (-0x20) to sub_1404c0300
#include "types/NavMesh.h"
struct NavMesh;
struct Opaque_1404c02e8_a1;
extern "C" NavMesh* NavMesh_dtor_c0300(NavMesh* self, char deleteFlags);  // 1404c0300

extern "C" NavMesh* sub_1404c02e8(Opaque_1404c02e8_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return NavMesh_dtor_c0300((NavMesh*)((char*)subobject - 0x20), deleteFlags);
}
