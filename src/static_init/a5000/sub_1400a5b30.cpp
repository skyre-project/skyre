// name: Setting_fPlayerFlyingMountFastBaseTargetSpeed_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7530 is the setting "fPlayerFlyingMountFastBaseTargetSpeed:GENERAL")
#include "types/SettingInit.h"
extern "C" char desc_1420b7530[];
extern "C" void dtor_14179c430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5b30() throw(...) {
    AddSetting<IniSettings>(desc_1420b7530);
    atexit(dtor_14179c430);
}
