// name: Setting_sMagicTypeSpell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420768c8 is the setting "sMagicTypeSpell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420768c8[];

extern "C" void sub_14173da60() {
    DestroySetting<GameSettings>(sMagicTypeSpell_Setting);
}
