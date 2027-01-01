// name: FixedString_MainZPrepass_Init  // src: EXE (constructs the BSFixedString at 143242478 from "MainZPrepass")
#include "static_object.h"

extern "C" char DAT_143242478[];
extern "C" void sub_141797700();

extern "C" void sub_14009f940() {
    static_object::String(DAT_143242478, "MainZPrepass", sub_141797700);
}
