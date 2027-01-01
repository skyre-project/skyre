// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1431e0718 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1431e0718[];
extern "C" void sub_14174c880();

extern "C" void sub_140021610() {
    static_object::String(DAT_1431e0718, "Refraction", sub_14174c880);
}
