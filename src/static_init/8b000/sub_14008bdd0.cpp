// name: FixedString_SoundNode_Init  // src: EXE (constructs the BSFixedString at 143203fd8 from "SoundNode")
#include "static_object.h"

extern "C" char DAT_143203fd8[];
extern "C" void sub_14178ec20();

extern "C" void sub_14008bdd0() {
    static_object::String(DAT_143203fd8, "SoundNode", sub_14178ec20);
}
