// name: Setting_fPlayerFlyingMountNothingLoadingMult_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7548 is the setting "fPlayerFlyingMountNothingLoadingMult:GENERAL")
#include "types/SettingInit.h"
extern "C" char desc_1420b7548[];
extern "C" void dtor_14179c480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5bb0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7548);
    atexit(dtor_14179c480);
}
