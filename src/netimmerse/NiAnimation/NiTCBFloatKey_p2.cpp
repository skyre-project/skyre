// NiTCBFloatKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTCBFloatKey.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTCBFloatKey.cpp.
#include "types/NiTCBFloatKey.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;
namespace {
// Struct_140f94270_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f94270_block {
    unsigned long long elementCount;           // 00  src: GUESS (low)
    unsigned char keys[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f94270_block) == 0x10, "Struct_140f94270_block layout");
}

MADE_BY_ARRAY(NiTCBFloatKey, 0x1C, 140f94820, 140f94830);

// sub_140f94270  name: NiTCBFloatKey::CreateArray  // src: FO4_PDB (?CreateArray@NiTCBFloatKey@@KAPEAVNiAnimationKey@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 3.4 above the next one)
// static
void* NiTCBFloatKey::CreateArray(unsigned int elementCount /* src: GUESS (high) */) {
    SKD_FN(140f94270);
    return new made::NiTCBFloatKey[elementCount];
}
