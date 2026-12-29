// name: Setting_sHeavyArmorSink_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5a0 is the setting "sHeavyArmorSink")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af5a0[];

extern "C" void sub_141780500() {
    DestroySetting<GameSettings>(sHeavyArmorSink_Setting);
}
