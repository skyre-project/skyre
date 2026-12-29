// name: Setting_fSmoothingStepHeight_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4c08 is the setting "fSmoothingStepHeight:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4c08[];
extern "C" void dtor_1417b7ab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f5b40() throw(...) {
    AddSetting<IniSettings>(fSmoothingStepHeight_Pathfinding_Setting);
    atexit(dtor_1417b7ab0);
}
