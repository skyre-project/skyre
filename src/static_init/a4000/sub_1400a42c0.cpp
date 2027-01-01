// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143244240 from "~Food")
#include "static_object.h"

extern "C" char DAT_143244240[];
extern "C" void sub_14179a950();

extern "C" void sub_1400a42c0() {
    static_object::String(DAT_143244240, "~Food", sub_14179a950);
}
