// name: MainMenu_SetKeyboardText  // src: GUESS (confidence: medium) (keeps the text of the virtual keyboard and marks it as entered)
// sub_14095dfb0: calls sub_14010d710(&DAT_1432583a8, a2, 0), sets DAT_14325820a = 1, returns the call's bool.
// Opaque_14095dfb0_a1: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_14095dfb0_a1;
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_1432583a8[];
extern "C" char DAT_14325820a;
extern "C" bool sub_14095dfb0(Opaque_14095dfb0_a1* a1, const char* src /* src: GUESS (medium) */) {
    bool result = BSString_Set_0d710((BSStr*)g_ReleaseGlobalBuffer_17a8630_pBSStr, src, 0);
    g_MainMenu_AdvanceMovie_flag = 1;
    return result;
}
