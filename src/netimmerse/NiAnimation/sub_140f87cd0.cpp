// name: NiTNewInterface<NiPointer<NiTransformController> >::Allocate  // src: FO4_PDB (?Allocate@?$NiTNewInterface@V?$NiPointer@VNiTransformController@@@@@@SAPEAV?$NiPointer@VNiTransformController@@@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.8, 7.2 above the next one)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

namespace {
// Struct_140f87cd0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f87cd0_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char elements[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f87cd0_block) == 0x10, "Struct_140f87cd0_block layout");
}

MADE_BY_ARRAY(NiPointer_NiTransformController, 0x8, 140f879f0, 140f72890);

// Allocates a counted array of n qword slots (count stored in header), constructs elements.
extern "C" void* sub_140f87cd0(unsigned int count /* src: GUESS (medium) */) throw(...) {
    return new made::NiPointer_NiTransformController[count];
}
