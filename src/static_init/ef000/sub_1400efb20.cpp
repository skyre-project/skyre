// name: FixedString_SceneAccum_Init  // src: EXE (constructs the BSFixedString at 14333af30 from "SceneAccum")
#include "static_object.h"

extern "C" char DAT_14333af30[];
extern "C" char desc_1417f0c38[];
extern "C" void sub_1417b54f0();

extern "C" void sub_1400efb20() {
    static_object::String(DAT_14333af30, desc_1417f0c38, sub_1417b54f0);
}
