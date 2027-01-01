// name: FixedString_Meshes_Responses_Init  // src: EXE (constructs the BSFixedString at 143250838 from "Meshes/Responses/")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143250838[];
extern "C" void sub_14179fda0();

extern "C" void sub_1400ac190() {
    static_object::String(g_strMeshesResponses, "Meshes/Responses/", sub_14179fda0);
}
