// name: Setting_sHeavyArmorSink_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5a0 is the setting "sHeavyArmorSink")
#include "types/SettingInit.h"
extern "C" char DAT_1420af5a0[];

extern "C" void sub_141780500() {
    DestroySetting<GameSettings>(DAT_1420af5a0);
}
