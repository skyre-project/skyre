// name: __scrt_initialize_crt  // src: GUESS (confidence: high) (takes an initializing flag, sets init-state byte, calls CPU feature detection, then runs CRT init ch)
// __scrt_initialize_crt: sets init-state byte, runs ISA/CRT init checks, returns success
#include "global_names.h"  // global names
extern "C" void CPU_DetectFeatures();  // 1415a80a8
extern "C" bool ReturnTrue_b9da0();  // 1415b9da0
extern "C" bool ReturnTrue_b9dac();  // 1415b9dac
extern "C" char DAT_14369a1f8[];

extern "C" char sub_1415a7698(int initializing /* src: GUESS (medium) */) {
    char state = g_crt_scrt_initialize_crt_flag[0];  // src: GUESS (medium)
    if (!initializing)
        state = 1;
    g_crt_scrt_initialize_crt_flag[0] = state;
    CPU_DetectFeatures();
    if (!ReturnTrue_b9da0())
        return 0;
    if (!ReturnTrue_b9da0()) {
        ReturnTrue_b9dac();
        return 0;
    }
    return 1;
}
