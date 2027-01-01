// name: FixedString_DirList_txt_Init  // src: EXE (constructs the BSFixedString at 1432045c8 from "DirList.txt")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045c8[];
extern "C" void sub_1417900d0();

extern "C" void sub_1400900c0() {
    static_object::String(g_strDirListTxt_2, "DirList.txt", sub_1417900d0);
}
