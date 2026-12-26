// name: Setting_bAllowHavokGrabTheLiving_GamePlay_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b71f8 is the setting "bAllowHavokGrabTheLiving:GamePlay")
#include "types/SettingInit.h"
extern "C" char Setting_bAllowHavokGrabTheLiving_GamePlay[];
extern "C" void dtor_14179ad40();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a4960() throw(...) {
    AddSetting<IniSettings>(Setting_bAllowHavokGrabTheLiving_GamePlay);
    atexit(dtor_14179ad40);
}
