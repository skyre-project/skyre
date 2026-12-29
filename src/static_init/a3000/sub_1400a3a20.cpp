// name: Setting_fINIDetectDoorsForPathingTime_Pathing_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7038 is the setting "fINIDetectDoorsForPathingTime:Pathing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7038[];
extern "C" void dtor_14179a3a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3a20() throw(...) {
    AddSetting<IniSettings>(fINIDetectDoorsForPathingTime_Pathing_Setting);
    atexit(dtor_14179a3a0);
}
