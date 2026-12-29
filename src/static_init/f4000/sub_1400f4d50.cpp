// name: Setting_fBackPedalAngle_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4918 is the setting "fBackPedalAngle:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4918[];
extern "C" void dtor_1417b75c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f4d50() throw(...) {
    AddSetting<IniSettings>(fBackPedalAngle_Pathfinding_Setting);
    atexit(dtor_1417b75c0);
}
