// name: __scrt_is_ucrt_dll_in_use  // src: GUESS (confidence: high) (returns a global flag != 0; matches the MSVC CRT helper named in the source comment)
// sub_1415a8ab0: __scrt_is_ucrt_dll_in_use
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int32_t DAT_1420da564;

extern "C" int32_t sub_1415a8ab0() {
    return g_crt_scrt_is_ucrt_dll_in_use_int != 0;
}
