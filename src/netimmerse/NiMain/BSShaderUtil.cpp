// BSShaderUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderUtil.h
#include "types/BSShaderUtil.h"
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
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
extern "C" void sub_141518220(void* self /* src: GUESS (medium) */, void* msg /* src: GUESS (medium) */);
struct NiObject;
extern "C" unsigned int NiAVObject_UpdateGeometryCulling(NiObject*, const void*);

// sub_141514840  name: BSShaderUtil::SetMaterialAlpha  // src: FO4_PDB (BSShaderUtil::SetMaterialAlpha, loose hash (mnemonics + operand kinds), unique on both sides)
// static
void BSShaderUtil::SetMaterialAlpha(NiAVObject* self, float f /* src: GUESS (low) */, unsigned char c /* src: GUESS (low) */) {
    SKD_FN(141514840);
    if (self != nullptr && (*(int*)&self->worldBound.radius) != 0) {
        struct {
            float f;
            unsigned char c;
        } msg;  // src: GUESS (medium)
        msg.f = f;
        msg.c = c;
        sub_141518220(self, &msg);
    }
}

// sub_141515380  name: BSShaderUtil::EnableBloodDecalGeometry  // src: FO4_PDB (order: between 141514b00 and 1415153e0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// static
void BSShaderUtil::EnableBloodDecalGeometry(BSFadeNode* self, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(141515380);
    struct Rec {
        unsigned int tag;
        unsigned char flag;
    } rec;  // src: GUESS (medium)
    rec.tag = 0x1a;
    rec.flag = flag;
    NiAVObject_UpdateGeometryCulling(self, &rec);
}
