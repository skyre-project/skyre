// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 8: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "types/bhkWorld.h"
#include "engine_views.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiAVObject.h"
#include "types/NiNode.h"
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
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* self);
extern "C" void bhkWorld_DoObjectRec(void*, void*, void*);

// sub_14104d6b0  name: bhkWorld::DoObjects  // src: LE_MAP (?DoObjects@bhkWorld@@SA_NPAVNiAVObject@@AAUObjectRecData@bhkWorldNS@@P6AXPAVbhkNiCollisionObject@@1@Z@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
bool bhkWorld::DoObjects(NiAVObject* self, void* recordData /* src: GUESS (low) */, void* callback /* src: GUESS (low) */) {
    SKD_FN(14104d6b0);
    if (self != 0) {
        char* ctx = (char*)NiObjectNET_GetTypedExtraData((NiNode*)self);  // src: GUESS (medium) -- context returned for obj
        if (ctx != 0 && (ctx[0x18] & 2) != 0) {  // flag bit1 gates forwarding
            bhkWorld_DoObjectRec(self, recordData, callback);
            return true;
        }
    }
    return false;
}
