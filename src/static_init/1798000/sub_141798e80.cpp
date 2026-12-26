// name: Setting_fFootIKDistance_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6998 is the setting "fFootIKDistance:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6998[];

extern "C" void sub_141798e80() {
    DestroySetting<IniSettings>(DAT_1420b6998);
}
