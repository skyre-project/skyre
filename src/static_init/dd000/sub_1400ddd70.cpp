// name: FixedString_BShkbAnimationGraph_Init  // src: EXE (constructs the BSFixedString at 14326fb50 from "BShkbAnimationGraph")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb50[];
extern "C" char desc_141a062d0[];
extern "C" void sub_1417b0700();

extern "C" void sub_1400ddd70() {
    static_object::String(BShkbAnimationGraph_GraphTypeName, desc_141a062d0, sub_1417b0700);
}
