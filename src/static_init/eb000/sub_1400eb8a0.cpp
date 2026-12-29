// name: Setting_fAngleMax_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c78 is the setting "fAngleMax:LookIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c78[];
extern "C" void dtor_1417b4290();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb8a0() throw(...) {
    AddSetting<IniSettings>(fAngleMax_LookIK_Setting);
    atexit(dtor_1417b4290);
}
