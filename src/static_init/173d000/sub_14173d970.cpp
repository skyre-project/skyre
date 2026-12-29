// name: Setting_sMagicTypePotion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076970 is the setting "sMagicTypePotion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076970[];

extern "C" void sub_14173d970() {
    DestroySetting<GameSettings>(sMagicTypePotion_Setting);
}
