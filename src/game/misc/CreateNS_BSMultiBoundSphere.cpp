// CreateNS_BSMultiBoundSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreateNS_BSMultiBoundSphere.h
#include "types/CreateNS_BSMultiBoundSphere.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundSphere.h"
#include "types/MemoryManager.h"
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
        *(void**)sphere = BSMultiBoundSphere_vftable;  // vtable pointer
        sphere->center.x = 0;
        sphere->center.y = 0;
        sphere->center.z = 0;
    }
};
}
}  // namespace made

// sub_140fe5a20  name: CreateNS_BSMultiBoundSphere::Create  // src: FO4_PDB (?Create@CreateNS_BSMultiBoundSphere@@YAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.3)
// Makes one BSMultiBoundSphere.
// static
BSMultiBoundSphere* CreateNS_BSMultiBoundSphere::Create() {
    SKD_FN(140fe5a20);
    return (BSMultiBoundSphere*)new made::BSMultiBoundSphere;
}
