// name: FixedString_QuestStage_Init  // src: EXE (constructs the BSFixedString at 1431e0978 from "QuestStage")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0978;
extern "C" const char DAT_141860d08[];
extern "C" void BSFixedString_Release_On_4ca30();

extern "C" void sub_140021b20() {
    static_object::StringNoexcept(&DAT_1431e0978, str_QuestStage, BSFixedString_Release_On_4ca30);
}
