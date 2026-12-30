// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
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

namespace {
// Struct_14104cb90_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104cb90_owner {
    unsigned char _pad_0[0x18];
    signed char flags;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104cb90_owner) == 0x19, "Struct_14104cb90_owner layout");
}

extern "C" void* DAT_1420d16d8;
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* self);
extern "C" void bhkWorld_DoObjectRec(void*, void*, void*);
namespace {
struct Ev {
    long long q;
    unsigned char b;
    int type;
    int value;
    int pad;
    unsigned extra;
    long long pad2[1];
    int pad3, pad4;
};
}

// sub_14104cb90  name: bhkWorld::SetMotion  // src: LE_MAP (?SetMotion@bhkWorld@@SA_NPAVNiAVObject@@W4MotionType@hkpMotion@@_N22@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiAVObject::SetMotionType)
// static
bool bhkWorld::SetMotion(NiAVObject* self, int value /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, char force /* src: GUESS (medium) */, unsigned char extra /* src: GUESS (medium) */) {
    SKD_FN(14104cb90);
    if (self == 0) return false;
    if (force == 0) {
        Struct_14104cb90_owner* owner = (Struct_14104cb90_owner*)NiObjectNET_GetTypedExtraData((NiNode*)self);  // src: GUESS (medium) -- owner lookup result
        if (owner == 0) return false;
        if ((owner->flags & 2) == 0) return false;
    }
    Ev e;
    e.q = 0;
    e.b = flag;
    e.type = 5;
    e.value = value;
    _ReadWriteBarrier();
    e.extra = extra;
    // post only if the global dispatcher pointer has been set up
    if (g_bhkWorld_SetMotion_ptr != 0) bhkWorld_DoObjectRec(self, &e, g_bhkWorld_SetMotion_ptr);
    return true;
}
