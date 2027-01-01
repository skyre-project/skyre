// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecb20 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecb20[];
extern "C" void sub_14178d170();

extern "C" void sub_140087510() {
    static_object::String(DAT_1431ecb20, "Frame Duration", sub_14178d170);
}
