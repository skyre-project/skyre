// BSMultiIndexTriShapeUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMultiIndexTriShapeUtils.h
#include "types/BSMultiIndexTriShapeUtils.h"
extern "C" long long sub_141534760(long long self, void* a2);

// sub_141534040  name: BSMultiIndexTriShapeUtils::ClearMultiIndexData  // src: FO4_PDB (?ClearMultiIndexData@BSMultiIndexTriShapeUtils@@YAXPEAVNiNode@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
// sub_141534040: forwards its argument and the address of a stack byte to sub_141534760, returning its result.
// static
long long BSMultiIndexTriShapeUtils::ClearMultiIndexData(long long arg /* src: GUESS (low) */) {
    SKD_FN(141534040);
    char scratch;  // src: GUESS (low) stack byte whose address is passed to the callee
    return sub_141534760(arg, &scratch);
}
