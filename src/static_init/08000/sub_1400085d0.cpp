// name: Setting_iIngredientWortcraftUses_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420766a8 is the setting "iIngredientWortcraftUses")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420766a8[];
extern "C" void Setting_iIngredientWortcraftUses_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400085d0() throw(...) {
    AddSetting<GameSettings>(iIngredientWortcraftUses_Setting);
    atexit(Setting_iIngredientWortcraftUses_AtExit);
}
