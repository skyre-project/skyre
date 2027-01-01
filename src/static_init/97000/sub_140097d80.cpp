// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143220978 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_143220978[];
extern "C" void sub_141793380();

extern "C" void sub_140097d80() {
    static_object::String(DAT_143220978, "WaitOnUIUD", sub_141793380);
}
