// name: AllocCountedArray  // src: GUESS (confidence: medium) (stores count in header qword, runs ctor iterator over elements at p+1, returns first element)
#include "types/MemoryManager.h"
#include "empty_unwind_guard.h"
// sub_140eeca10 -- allocate an array of n 8-byte elements with a count header via MemoryManager (saturating size), run element ctors via EH vector ctor iterator; returns first element or null.
#include "alloc_tag_vslot_path_helpers.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "new_object.h"
MADE_BY_ARRAY(Element_140eec8f0, 0x8, 140eec8f0, 14024da90);

extern "C" void* sub_140eeca10(unsigned elemCount /* src: GUESS (medium) */) throw(...) {
    return new made::Element_140eec8f0[elemCount];
}
