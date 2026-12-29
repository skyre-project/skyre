// name: BSFaceGenKeyframeMultiple::GetPhonemeName  // src: COMMONLIB (CommonLibSSE-po3)
#include "global_names.h"  // global names
extern "C" char* DAT_1420b0950[];

extern "C" char* sub_14043ace0(unsigned index /* src: GUESS (medium) */) {
    if (index > 0xf)
        return 0;
    return g_pszAah[(int)index];
}
