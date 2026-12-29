// name: Setting_sMagicTypeVoicePower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769d0 is the setting "sMagicTypeVoicePower")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420769d0[];

extern "C" void sub_14173db00() {
    DestroySetting<GameSettings>(sMagicTypeVoicePower_Setting);
}
