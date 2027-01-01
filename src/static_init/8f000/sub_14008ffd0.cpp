// name: FixedString_DirList_txt_Init  // src: EXE (constructs the BSFixedString at 1432045a8 from "DirList.txt")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432045a8[];
extern "C" void sub_141790080();

extern "C" void sub_14008ffd0() {
    static_object::String(g_strDirListTxt, "DirList.txt", sub_141790080);
}
