// name: FixedString_FrustumSwMap_Init  // src: EXE (constructs the BSFixedString at 1433d5670 from "FrustumSwMap")
#include "static_object.h"

extern "C" char DAT_1433d5670[];
extern "C" char desc_1417f0c08[];
extern "C" void sub_1417c1e90();

extern "C" void sub_140101080() {
    static_object::String(DAT_1433d5670, desc_1417f0c08, sub_1417c1e90);
}
