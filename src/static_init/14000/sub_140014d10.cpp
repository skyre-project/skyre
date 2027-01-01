// name: FixedString_Books_Read_Init  // src: EXE (constructs the BSFixedString at 1431a5078 from "Books Read")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5078[];
extern "C" void sub_141745070();

extern "C" void sub_140014d10() {
    static_object::String(TESTrackedEvents_strBooksRead, "Books Read", sub_141745070);
}
