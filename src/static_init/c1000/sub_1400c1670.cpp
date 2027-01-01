// name: FixedString_OnSaveDataEventSaveFAILED_Init  // src: EXE (constructs the BSFixedString at 143258b48 from "OnSaveDataEventSaveFAILED")
#include "static_object.h"

extern "C" char DAT_143258b48[];
extern "C" void BSFixedString_Release_On_abc60();

extern "C" void sub_1400c1670() {
    static_object::String(DAT_143258b48, "OnSaveDataEventSaveFAILED", BSFixedString_Release_On_abc60);
}
