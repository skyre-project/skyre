// name: Setting_iMaxCharacterLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa530 is the setting "iMaxCharacterLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa530[];

extern "C" void sub_1417760f0() {
    DestroySetting<GameSettings>(iMaxCharacterLevel_Setting);
}
