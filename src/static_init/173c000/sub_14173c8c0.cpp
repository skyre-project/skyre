// name: Setting_iIngredientWortcraftUses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420766a8 is the setting "iIngredientWortcraftUses")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420766a8[];

extern "C" void sub_14173c8c0() {
    DestroySetting<GameSettings>(iIngredientWortcraftUses_Setting);
}
