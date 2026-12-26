// name: Setting_bAllowHavokGrabTheLiving_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71f8 is the setting "bAllowHavokGrabTheLiving:GamePlay")
#include "types/SettingInit.h"
extern "C" char Setting_bAllowHavokGrabTheLiving_GamePlay[];

extern "C" void sub_14179ad40() {
    DestroySetting<IniSettings>(Setting_bAllowHavokGrabTheLiving_GamePlay);
}
