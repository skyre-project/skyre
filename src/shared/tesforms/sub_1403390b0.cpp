// name: DoesNotExist_Condition  // src: EXE (script command table entry 14208cd70 "DoesNotExist": its condition function)
// sub_1403390b0: condition function: *result = ref ? 0.0 : 1.0 (DAT_141b5be38); returns true. Console wrapper
// sub_140361c10. A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3,
// 2026-11-22):
//   mov al,1; test rcx,rcx; je L; xorps xmm0,xmm0; movsd [r9],xmm0; ret; L: movsd xmm0,[141b5be38]; movsd [r9],xmm0; ret
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Opaque_1403390b0_unusedArg2;
struct Opaque_1403390b0_unusedArg3;
extern "C" double DAT_141b5be38;  // 1.0

extern "C" bool sub_1403390b0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_1403390b0_unusedArg2* unusedArg2 /* src: GUESS (high) */, Opaque_1403390b0_unusedArg3* unusedArg3 /* src: GUESS (high) */, double* result /* src: GUESS (medium) */) {
    (void)unusedArg2;
    (void)unusedArg3;
    if (self)
        *result = 0.0;
    else
        *result = kDouble_1;
    return true;
}
