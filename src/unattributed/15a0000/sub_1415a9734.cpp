// name: _RTC_Initialize  // src: CRT_LIB (the Visual C++ start-up code calls it from pre_c_initialization, sub_1415a8240; it walks the run-time-check table of the linker sections .rtc$IAA / .rtc$IZZ)
// sub_1415a9734: runs the initializers of the compiler's run-time checks. A release build has none: the start and the end of the
// table are one address.
#include "global_names.h"  // global names

typedef void (*RtcInitializer)(void);
extern "C" RtcInitializer DAT_141c87fa8[];  // the table; its first entry is also its end

extern "C" void sub_1415a9734(void) {
    const RtcInitializer* const tableEnd = Table_crt_RTC_Initialize;  // src: GUESS (high)
    for (const RtcInitializer* initializer = Table_crt_RTC_Initialize; initializer < tableEnd; ++initializer) {
        if (*initializer)
            (*initializer)();
    }
}
