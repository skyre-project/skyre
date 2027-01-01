// name: FixedString_Behind_Init  // src: EXE (constructs the BSFixedString at 14332e370 from "Behind")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e370[];
extern "C" char desc_141a6f688[];
extern "C" void sub_1417b2630();

extern "C" void sub_1400e8850() {
    static_object::String(BSFurnitureMarker_EntryBehindFS, desc_141a6f688, sub_1417b2630);
}
