// name: ModManagerMenu_SetPendingName  // src: GUESS (confidence: medium) (stores a text in the global 1432111f8 and sets bit 8 of the pending flags)
// sub_1405b70a0: init BSStr global at 0x1432111f8 from a2 (reserve 0), then tail-call sub_140570260(&DAT_143211220, 8).
// Opaque_1405b70a0_a1: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_1405b70a0_a1;
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void sub_140570260(char* a, char* b);
extern "C" char DAT_1432111f8[];
extern "C" char DAT_143211220[];

extern "C" void sub_1405b70a0(Opaque_1405b70a0_a1* a1, const char* src /* src: GUESS (medium) */) {
    BSString_Set_0d710((BSStr*)g_ReleaseStaticBuffer_pBSStr, src, 0);
    sub_140570260(g_ContentMenu, (char*)8);
}
