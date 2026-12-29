// name: Setting_fMountDismountTimeout_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7120 is the setting "fMountDismountTimeout:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7120[];
extern "C" void dtor_14179a830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a40a0() throw(...) {
    AddSetting<IniSettings>(fMountDismountTimeout_Animation_Setting);
    atexit(dtor_14179a830);
}
