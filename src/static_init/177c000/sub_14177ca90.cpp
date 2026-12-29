// name: Setting_sButton_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace40 is the setting "sButton")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace40[];

extern "C" void sub_14177ca90() {
    DestroySetting<GameSettings>(sButton_Setting);
}
