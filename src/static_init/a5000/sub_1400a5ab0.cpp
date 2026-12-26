// name: Setting_fPlayerFlyingMountBaseTargetSpeed_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7518 is the setting "fPlayerFlyingMountBaseTargetSpeed:GENERAL")
#include "types/SettingInit.h"
extern "C" char desc_1420b7518[];
extern "C" void dtor_14179c3e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a5ab0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7518);
    atexit(dtor_14179c3e0);
}
