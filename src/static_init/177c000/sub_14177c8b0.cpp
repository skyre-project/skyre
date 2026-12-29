// name: Setting_sBleedingOutMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aecd0 is the setting "sBleedingOutMessage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aecd0[];

extern "C" void sub_14177c8b0() {
    DestroySetting<GameSettings>(sBleedingOutMessage_Setting);
}
