// name: __scrt_is_managed_app_Stub  // src: GUESS (confidence: low) (whether the flag at 1420da490 is zero; the CRT's main function asks it)
// sub_1415a9718: check whether DAT_1420da490 is zero
#include "global_names.h"  // global names
extern "C" int DAT_1420da490;

extern "C" int sub_1415a9718() {
    return g_scrt_is_managed_app_Stub_int == 0;
}
