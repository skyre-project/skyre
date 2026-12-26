// name: Setting_iActorsDismemberedPerFrame_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7240 is the setting "iActorsDismemberedPerFrame:GamePlay")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7240[];

extern "C" void sub_14179c7b0() {
    DestroySetting<IniSettings>(DAT_1420b7240);
}
