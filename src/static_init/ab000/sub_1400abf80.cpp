// name: Setting_iNumMoveGraphSettings_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b86e0 is the setting "iNumMoveGraphSettings:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b86e0[];
extern "C" void dtor_14179fad0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400abf80() throw(...) {
    AddSetting<IniSettings>(desc_1420b86e0);
    atexit(dtor_14179fad0);
}
