// name: Setting_sVatsSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8c0 is the setting "sVatsSelect")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad8c0[];

extern "C" void sub_141788a20() {
    DestroySetting<GameSettings>(sVatsSelect_Setting);
}
