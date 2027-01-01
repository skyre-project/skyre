// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143230560 from "::State")
#include "static_object.h"

extern "C" char DAT_143230560[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_141796b00();

extern "C" void sub_14009e150() {
    static_object::StringNoexcept(DAT_143230560, desc_1417f4a70, sub_141796b00);
}
