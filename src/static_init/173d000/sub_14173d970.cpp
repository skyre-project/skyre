// name: Setting_sMagicTypePotion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076970 is the setting "sMagicTypePotion")
#include "types/SettingInit.h"
extern "C" char DAT_142076970[];

extern "C" void sub_14173d970() {
    DestroySetting<GameSettings>(DAT_142076970);
}
