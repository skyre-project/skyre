// name: `anonymous namespace'::QualifyAsCurrentPackage::VisitPackage  // src: FO4_PDB (order: between 1406c09d0 and 1406c4cb0; same size, bytes alike, no other candidate close; FO4 size 70, here 70)
// sub_1406c3e20: validates a2 via sub_14049d800(a2, a1->+8); on success stores a2 at a1+0x10 and returns 0, else 1.
#include "types/_A0xafcbe69d__QualifyAsCurrentPackage.h"
#include "types/TESPackage.h"

// Returns 0 when the package is accepted and stored, 1 when it is null or fails validation.
extern "C" long long sub_1406c3e20(_A0xafcbe69d__QualifyAsCurrentPackage* self /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */) {
    if (!package || !package->QualifyAsCurrentPackage((Actor*)self->actor))
        return 1;
    self->foundPackage = package;
    return 0;
}
