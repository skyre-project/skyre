// bhkUtilFunctions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkUtilFunctions.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with bhkUtilFunctions.cpp.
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

// sub_1410532a0  name: bhkUtilFunctions::SetLayerAndGroup  // src: LE_MAP (?SetLayerAndGroup@bhkUtilFunctions@@YAXPAVNiAVObject@@W4COL_LAYER@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiAVObject::SetCollisionLayerAndGroup)
// static
void bhkUtilFunctions::SetLayerAndGroup(NiAVObject* self, unsigned int collisionLayer /* src: GUESS (medium) */, unsigned int collisionGroup /* src: GUESS (medium) */) {
    SKD_FN(1410532a0);
    unsigned int layerGroup[2];  // src: GUESS (medium) packed (layer, group) pair passed by address
    layerGroup[0] = collisionLayer;
    layerGroup[1] = collisionGroup;
    self->SetCollisionFilterInfoRecursive(layerGroup);
}
