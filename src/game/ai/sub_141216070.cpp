// name: `anonymous namespace'::FindArbiterByStageFunctor  // src: FO4_PDB (`anonymous namespace'::FindArbiterByStageFunctor, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_141216070: returns true if a1 is non-null and *(qword*)a1->vslot[1]() equals *a2.
#include "types/MovementArbiter.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_141216070(MovementArbiter* obj /* src: FO4_PDB */ /* src: GUESS (medium) */, uint64_t* arStage /* name src: FO4_PDB */) {
    if (!obj)
        return false;
    // Slot 1 of the object's vtable returns a pointer to the value being compared.
    u64* valuePtr = (u64*)obj->GetPipelineStage();  // src: GUESS (low)
    return *valuePtr == *arStage;
}
