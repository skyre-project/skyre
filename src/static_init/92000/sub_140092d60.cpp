// name: FixedString_PlaceActor_Init  // src: EXE (constructs the BSFixedString at 143211988 from "PlaceActor")
#include "static_object.h"

extern "C" char DAT_143211988[];
extern "C" void sub_141792020();

extern "C" void sub_140092d60() {
    static_object::StringNoexcept(DAT_143211988, "PlaceActor", sub_141792020);
}
