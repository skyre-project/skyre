// BSMultiBoundSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiBoundSphere.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMultiBoundSphere.cpp.
#include "types/MemoryManager.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBoundSphere.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1418003e0[];

// sub_140fe5410  name: BSMultiBoundSphere::CreateObject  // src: FO4_PDB (BSMultiBoundSphere::CreateObject, grow rv6 G3)
// static
BSMultiBoundSphere* BSMultiBoundSphere::CreateObject() {
    SKD_FN(140fe5410);
    try {
        BSMultiBoundSphere* sphere = (BSMultiBoundSphere*)MemoryManager::Instance().Allocate(0x28, 0, 0);  // src: GUESS (high)
        if (sphere) {
            sphere->BSMultiBoundShape::Construct();  // src: GUESS (low)
            // vtable pointer lives at offset 0
            *(void**)sphere = BSMultiBoundSphere_vftable;
            *(u64*)&sphere->center.x = 0;  // unk18/unk1C zeroed as one qword
            *(unsigned int*)&sphere->center.z = 0;  // unk20
            return sphere;  // src: GUESS (low)
        }
        return sphere;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
