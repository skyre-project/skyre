// name: BSFaceGenKeyframeMultiple::GetModifierName  // src: COMMONLIB (CommonLibSSE-po3)
#include "global_names.h"  // global names
extern "C" char* DAT_1420b08c0[];

extern "C" char* sub_14043acc0(unsigned index /* src: GUESS (medium) */) {
    if (index > 0x10)
        return 0;
    return g_pszBlinkLeft[(int)index];
}
