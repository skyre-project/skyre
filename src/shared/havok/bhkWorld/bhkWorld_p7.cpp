// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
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
// Struct_14104d300_flagsRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104d300_flagsRec {
    unsigned char _pad_0[0x18];
    unsigned char flags;  // 18  src: GUESS (medium)
};
}
// Opaque_14104d300_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104d300_handler;
extern "C" void* NiObjectNET_GetTypedExtraData(NiNode* self);
extern "C" void bhkWorld_DoObjectRec(void*, void*, void*);
extern "C" void* PTR_FUN_1420d1738;

// sub_14104d300  name: bhkWorld::SetDisabled  // src: LE_MAP (?SetDisabled@bhkWorld@@SA_NPAVNiAVObject@@_N11@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 9.2)
// static
bool bhkWorld::SetDisabled(NiAVObject* self_14104d300, unsigned char value, unsigned char flag, char force) {
    SKD_FN(14104d300);
    NiNode* self = (NiNode*)self_14104d300;
    if (self == 0) return false;
    if (force == 0) {
        Struct_14104d300_flagsRec* flagsRec = (Struct_14104d300_flagsRec*)NiObjectNET_GetTypedExtraData(self);  // src: GUESS (medium)
        if (flagsRec == 0) return false;
        if ((flagsRec->flags & 2) == 0) return false;
    }
    Opaque_14104d300_handler* handler = (Opaque_14104d300_handler*)PTR_FUN_1420d1738;  // src: GUESS (medium)
    struct {
        long long a;
        unsigned char f;
        unsigned t;
        unsigned v;
    } evt;  // src: GUESS (medium)
    evt.a = 0;
    evt.t = 0x11;
    evt.v = value;
    if (handler != 0) {
        evt.f = flag;
        bhkWorld_DoObjectRec(self, &evt, handler);
    }
    return true;
}
