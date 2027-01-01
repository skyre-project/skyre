// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432049d8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432049d8[];
extern "C" void sub_141790dd0();

extern "C" void sub_140091600() {
    static_object::String(DAT_1432049d8, "Frame Duration", sub_141790dd0);
}
