// NiStepColorKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStepColorKey.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiStepColorKey.cpp.
#include "types/NiStepColorKey.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
namespace {
// Struct_140f92470_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f92470_block {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f92470_block) == 0x10, "Struct_140f92470_block layout");
}

MADE_BY_ARRAY(NiStepColorKey, 0x14, 140f92770, 140f92780);

// sub_140f92470  name: NiStepColorKey::CreateArray  // src: FO4_PDB (?CreateArray@NiStepColorKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// Allocates a 0x14-stride array of a1 elements with a leading count qword, constructs it, returns payload.
// static
void* NiStepColorKey::CreateArray(unsigned int count /* src: GUESS (medium) */) {
    SKD_FN(140f92470);
    return new made::NiStepColorKey[count];
}
