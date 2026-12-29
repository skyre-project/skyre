// name: Setting_fWeaponChangeClearTime_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7008 is the setting "fWeaponChangeClearTime:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7008[];
extern "C" void dtor_14179a5d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a3da0() throw(...) {
    AddSetting<IniSettings>(fWeaponChangeClearTime_Animation_Setting);
    atexit(dtor_14179a5d0);
}
