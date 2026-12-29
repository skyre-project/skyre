// name: NavMesh::~NavMesh`adjustor{40}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSNavmesh())
// sub_1404c02f4 -- this-adjusting thunk: tail-jump to sub_1404c0300(this - 0x28, flags) (rdx passes through).
#include "types/NavMesh.h"
#include "types/BSNavmesh.h"
struct NavMesh;
extern "C" NavMesh* NavMesh_dtor_c0300(NavMesh* adjusted /* src: GUESS (medium) */, char deleteFlags);  // 1404c0300
extern "C" NavMesh* sub_1404c02f4(BSNavmesh* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // Thunk: adjust this from the secondary base (-0x28) and forward to the real dtor.
    return NavMesh_dtor_c0300((NavMesh*)((char*)self - 0x28), flags);
}
