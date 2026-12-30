// name: SpellHasCastingPerk_Condition  // src: EXE (script command table entry 14208c960 "SpellHasCastingPerk": its condition function)
// sub_14033ec10: condition function: *result = 0; with ref and the form parameter (rdx) set and ref's base object
// (+0x40) of form type 0x16, *result = (base+0xe0 == param) ? 1.0 (DAT_141b5be38) : 0.0. Returns true. A leaf without
// unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov qword [r9],0; test rcx,rcx; je T; test rdx,rdx; je T; mov rax,[rcx+0x40]; cmp byte [rax+0x1a],0x16; jne T;
//   cmp [rax+0xe0],rdx; jne Z; movsd xmm0,[141b5be38]; mov al,1; movsd [r9],xmm0; ret
//   Z: xorps xmm0,xmm0; movsd [r9],xmm0; T: mov al,1; ret
#include "types/BGSPerk.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033ec10_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033ec10_base {
    unsigned char _pad_0[0xE0];
    void* perk;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033ec10_base) == 0xE8, "Struct_14033ec10_base layout");
}
extern "C" double DAT_141b5be38;  // 1.0

extern "C" bool sub_14033ec10(TESObjectREFR* self /* src: GUESS (medium) */, BGSPerk* param /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (high) */, double* result /* src: GUESS (high) */) {
    (void)unusedArg;
    *(unsigned long long*)result = 0;
    if (!self || !param)
        return true;
    Struct_14033ec10_base* base = (Struct_14033ec10_base*)*(char**)&self->data.objectReference;  // src: GUESS (medium) ref+0x40 is the base object
    if (((char*)base)[0x1a] != 0x16)
        return true;
    if (base->perk == param)
        *result = kDouble_1;
    else
        *result = 0.0;
    return true;
}
