// name: Setting_fAcceptableErrorRatio_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4468 is the setting "fAcceptableErrorRatio:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4468[];
extern "C" void dtor_1417b6bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f31c0() throw(...) {
    AddSetting<IniSettings>(fAcceptableErrorRatio_Pathfinding_Setting);
    atexit(dtor_1417b6bf0);
}
