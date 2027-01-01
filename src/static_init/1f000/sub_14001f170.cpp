// name: FixedString_Relationship_Init  // src: EXE (constructs the BSFixedString at 1431e0220 from "Relationship")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0220;
extern "C" const char DAT_141857580[];
extern "C" void BSFixedString_Release_On_4b370();

extern "C" void sub_14001f170() {
    static_object::StringNoexcept(&g_strRelationship, str_Relationship, BSFixedString_Release_On_4b370);
}
