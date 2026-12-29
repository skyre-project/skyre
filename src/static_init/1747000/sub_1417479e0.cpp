// name: Setting_iSoulLevelValuePetty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4f8 is the setting "iSoulLevelValuePetty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b4f8[];

extern "C" void sub_1417479e0() {
    DestroySetting<GameSettings>(iSoulLevelValuePetty_Setting);
}
