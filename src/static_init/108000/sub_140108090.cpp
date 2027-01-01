// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 1434867c8 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_1434867c8[];
extern "C" char desc_1417f0c28[];
extern "C" void sub_1417c6130();

extern "C" void sub_140108090() {
    static_object::String(DAT_1434867c8, desc_1417f0c28, sub_1417c6130);
}
