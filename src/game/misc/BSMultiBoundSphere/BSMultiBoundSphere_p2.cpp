// BSMultiBoundSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundSphere.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundSphere.cpp.
#include "types/MemoryManager.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundSphere.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" char DAT_1418003e0[];

MADE_BY(BSMultiBoundShape, 0x28, 140fe4fb0);
namespace made {
namespace {
struct BSMultiBoundSphere : BSMultiBoundShape {
    __forceinline BSMultiBoundSphere() {
        ::BSMultiBoundSphere* sphere = (::BSMultiBoundSphere*)this;
        *(void**)sphere = BSMultiBoundSphere_vftable;
        sphere->center.x = 0;  // unk18/unk1C zeroed as one qword
        sphere->center.y = 0;
        sphere->center.z = 0;  // unk20
    }
};
}
}  // namespace made

// sub_140fe5410  name: BSMultiBoundSphere::CreateObject  // src: FO4_PDB (BSMultiBoundSphere::CreateObject, grow rv6 G3)
// Makes one BSMultiBoundSphere.
// static
BSMultiBoundSphere* BSMultiBoundSphere::CreateObject() {
    SKD_FN(140fe5410);
    return (BSMultiBoundSphere*)new made::BSMultiBoundSphere;
}
