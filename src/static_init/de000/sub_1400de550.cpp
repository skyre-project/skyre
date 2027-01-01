// name: FixedString_Meshes_SpeedDataSingleFile_txt_Init  // src: EXE (constructs the BSFixedString at 14326fb98 from "Meshes/SpeedDataSingleFile.txt")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb98[];
extern "C" char desc_141a07f50[];
extern "C" void sub_1417b0ae0();

extern "C" void sub_1400de550() {
    static_object::String(g_strMeshesSpeedDataSingleFileTxt, desc_141a07f50, sub_1417b0ae0);
}
