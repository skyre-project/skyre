// name: FixedString_ObjectList_Init  // src: EXE (constructs the BSFixedString at 1431e91d0 from "ObjectList")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431e91d0[];
extern "C" void sub_14178b0d0();

extern "C" void sub_140082030() {
    static_object::String(g_strObjectList, "ObjectList", sub_14178b0d0);
}
