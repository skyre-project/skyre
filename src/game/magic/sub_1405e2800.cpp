// name: MagicSystem::IsFieldZero  // src: GUESS (confidence: low) (loads global pointer, compares float at +0x80 to zero via ucomiss, returns bool)
// sub_1405e2800: predicate: the float at (*DAT_1431a5720)+0x80 compares equal to 0.0 under ucomiss (unordered also counts as
// equal: jne is not taken on NaN).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rax,[1431a5720]; xorps xmm0,xmm0; ucomiss xmm0,[rax+0x80]; jne F; mov al,1; ret; F: xor al,al; ret
#include "global_names.h"  // global names

namespace {
// Struct_1405e2800_DAT_1431a5720: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e2800_DAT_1431a5720 {
    unsigned char _pad_0[0x80];
    float magicTimeSlowdown;  // 80  src: GUESS (low) (field of VATS)
};
static_assert(sizeof(Struct_1405e2800_DAT_1431a5720) == 0x84, "Struct_1405e2800_DAT_1431a5720 layout");
}
extern "C" char* DAT_1431a5720;

extern "C" bool sub_1405e2800(void) {
    float fieldValue = ((Struct_1405e2800_DAT_1431a5720*)VATS_pInstance)->magicTimeSlowdown;  // src: GUESS (low)
    return !(fieldValue < 0.0f) && !(fieldValue > 0.0f);
}
