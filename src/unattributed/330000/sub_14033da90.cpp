// name: EffectWasDualCast_Condition  // src: EXE (script command table entry 14208ccd0 "EffectWasDualCast": its condition function)
// sub_14033da90: condition function: *result = 1.0 (DAT_141b5be38) when ref is an Actor (form type 0x3e) with bit 30
// of the dword at +0x204 set, else 0.0; returns true. Console wrapper sub_140368810. A leaf without unwind data (not
// in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   xor eax,eax; mov [r9],rax; test rcx,rcx; je Z; cmp byte [rcx+0x1a],0x3e; cmove rax,rcx; test rax,rax; je Z;
//   mov eax,[rax+0x204]; shr eax,0x1e; test al,1; je Z; movsd xmm0,[141b5be38]; mov al,1; movsd [r9],xmm0; ret
//   Z: xorps xmm0,xmm0; mov al,1; movsd [r9],xmm0; ret
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033da90_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033da90_actor {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14033da90_actor) == 0x208, "Struct_14033da90_actor layout");
}
extern "C" double DAT_141b5be38;  // 1.0

extern "C" bool sub_14033da90(TESObjectREFR* self /* src: GUESS (high) */, void* unusedFirst /* src: GUESS (medium) */, void* unusedSecond /* src: GUESS (medium) */, double* outValue /* src: GUESS (medium) condition result slot */) {
    (void)unusedFirst;
    (void)unusedSecond;
    Struct_14033da90_actor* actor = 0;  // src: GUESS (medium) candidate actor, set only when form type is 0x3e
    *(unsigned long long*)outValue = 0;
    if (self && ((char*)self)[0x1a] == 0x3e)
        actor = (Struct_14033da90_actor*)self;
    // bit 30 of the dword at +0x204 is the flag being tested
    if (actor && ((actor->boolFlags >> 0x1e) & 1)) {
        *outValue = kDouble_1;
        return true;
    }
    *outValue = 0.0;
    return true;
}
