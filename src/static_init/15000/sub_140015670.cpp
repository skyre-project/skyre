// name: FixedString_Murders_Init  // src: EXE (constructs the BSFixedString at 1431a52e8 from "Murders")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a52e8[];
extern "C" void sub_141745390();

extern "C" void sub_140015670() {
    static_object::String(TESTrackedEvents_strMurders, "Murders", sub_141745390);
}
