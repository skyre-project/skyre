// name: Setting_bDragonCameraTargetPlayer_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3eb0 is the setting "bDragonCameraTargetPlayer:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420b3eb0[];
extern "C" void dtor_1417908a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140090dc0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3eb0);
    atexit(dtor_1417908a0);
}
