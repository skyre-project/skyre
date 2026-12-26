// name: Setting_bTargetLockIsToggle_Gameplay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b89e0 is the setting "bTargetLockIsToggle:Gameplay")
#include "types/SettingInit.h"
extern "C" char desc_1420b89e0[];
extern "C" void dtor_14179e700();
extern "C" int atexit(void (*)());

extern "C" void sub_1400aa130() throw(...) {
    AddSetting<IniSettings>(desc_1420b89e0);
    atexit(dtor_14179e700);
}
