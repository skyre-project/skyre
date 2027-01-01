// name: FixedString_RestartRenderTexture_Init  // src: EXE (constructs the BSFixedString at 1431dfe90 from "RestartRenderTexture")
#include "static_object.h"

extern "C" char DAT_1431dfe90[];
extern "C" void sub_14174a950();

extern "C" void sub_14001dfe0() {
    static_object::String(DAT_1431dfe90, "RestartRenderTexture", sub_14174a950);
}
