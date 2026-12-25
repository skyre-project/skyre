// bhkUtilFunctions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkUtilFunctions.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkUtilFunctions.cpp.
#include "types/bhkUtilFunctions.h"
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <stddef.h>
#include <new>
#include <stdlib.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// sub_141053280  name: bhkUtilFunctions::SetLayer  // src: LE_MAP (?SetLayer@bhkUtilFunctions@@YAXPAVNiAVObject@@W4COL_LAYER@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiAVObject::SetCollisionLayer)
// static
void bhkUtilFunctions::SetLayer(NiAVObject* self, unsigned int collisionLayer /* src: GUESS (medium) */) {
    SKD_FN(141053280);
    unsigned int packed[6];  // src: GUESS (medium) -- 6-slot buffer the callee reads from
    packed[0] = collisionLayer;
    self->SetCollisionLayerRecursive(packed);
}
