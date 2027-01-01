// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecb38 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecb38[];
extern "C" void sub_14178d190();

extern "C" void sub_140087590() {
    static_object::String(DAT_1431ecb38, "Frame Duration", sub_14178d190);
}
