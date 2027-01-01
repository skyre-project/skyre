// name: FixedString_DeferredShadows_Init  // src: EXE (constructs the BSFixedString at 143203408 from "DeferredShadows")
#include "static_object.h"

extern "C" char DAT_143203408[];
extern "C" void sub_14178e630();

extern "C" void sub_14008af10() {
    static_object::String(DAT_143203408, "DeferredShadows", sub_14178e630);
}
