// name: Setting_fFlyingMountDismountOffset_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6e78 is the setting "fFlyingMountDismountOffset:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6e78[];
extern "C" void dtor_141799b40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a2760() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6e78);
    atexit(dtor_141799b40);
}
