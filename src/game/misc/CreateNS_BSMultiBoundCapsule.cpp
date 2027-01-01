// CreateNS_BSMultiBoundCapsule: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreateNS_BSMultiBoundCapsule.h
#include "types/CreateNS_BSMultiBoundCapsule.h"
#include "types/MemoryManager.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundCapsule.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
extern "C" char DAT_141a72d88[];

MADE_BY(BSMultiBoundShape, 0x38, 140fe4fb0);
namespace made {
namespace {
struct BSMultiBoundCapsule : BSMultiBoundShape {
    __forceinline BSMultiBoundCapsule() {
        ::BSMultiBoundCapsule* capsule = (::BSMultiBoundCapsule*)this;
        (*(void**)capsule) = BSMultiBoundCapsule_vftable;
        capsule->pointA.x = 0;
        capsule->pointA.y = 0;
        *(unsigned long long*)&capsule->pointA.z = 0;
        capsule->pointB.y = 0;
        capsule->pointB.z = 0;
    }
};
}
}  // namespace made

// sub_1410027b0  name: CreateNS_BSMultiBoundCapsule::Create  // src: FO4_PDB (order: between 141002760 and 141002830; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 97, here 125)
// Makes one BSMultiBoundCapsule.
// static
BSMultiBoundCapsule* CreateNS_BSMultiBoundCapsule::Create() {
    SKD_FN(1410027b0);
    return (BSMultiBoundCapsule*)new made::BSMultiBoundCapsule;
}
