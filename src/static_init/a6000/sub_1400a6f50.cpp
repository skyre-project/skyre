// name: Setting_bShowGunTarget_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b77d8 is the setting "bShowGunTarget:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b77d8[];
extern "C" void dtor_14179ce60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a6f50() throw(...) {
    AddSetting<IniSettings>(desc_1420b77d8);
    atexit(dtor_14179ce60);
}
