// name: Setting_sMagicTypeDisease_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768f8 is the setting "sMagicTypeDisease")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420768f8[];

extern "C" void sub_14173d7e0() {
    DestroySetting<GameSettings>(sMagicTypeDisease_Setting);
}
