// name: __scrt_uninitialize_crt  // src: GUESS (confidence: medium) (Conditional on a global flag and a second arg, calls one routine twice with low byte, returns 1; mat)
#include "skd_ints.h"
#include "global_names.h"  // global names
// __scrt_uninitialize_crt: conditional double call to sub_1415b9dac(low byte of a1), returns 1
extern "C" bool ReturnTrue_b9dac();  // 1415b9dac
extern "C" char DAT_14369a1f8;

extern "C" char __fastcall sub_1415a787c(s64 code /* src: GUESS (low) */, char skipCheck /* src: GUESS (low) */) {
    char lowByte = code;  // low byte is the argument passed to sub_1415b9dac (src: GUESS (low))
    if (!g_crt_scrt_initialize_crt_flag || !skipCheck) {
        ((bool (*)(char))ReturnTrue_b9dac)(lowByte);
        ((bool (*)(char))ReturnTrue_b9dac)(lowByte);
    }
    return 1;
}
