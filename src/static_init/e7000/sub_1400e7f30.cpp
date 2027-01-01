// name: FixedString_Meshes_Marker_Error_NIF_Init  // src: EXE (constructs the BSFixedString at 14331f590 from "Meshes\Marker_Error.NIF")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331f590[];
extern "C" char desc_1417f7600[];
extern "C" void sub_1417b2350();

extern "C" void sub_1400e7f30() {
    static_object::String(BSModelDB_ErrorObjectName, desc_1417f7600, sub_1417b2350);
}
