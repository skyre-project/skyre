// name: Setting_iIngredientAlchemyUses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076690 is the setting "iIngredientAlchemyUses")
#include "types/SettingInit.h"
extern "C" char Setting_iIngredientAlchemyUses[];

extern "C" void sub_14173c820() {
    DestroySetting<GameSettings>(Setting_iIngredientAlchemyUses);
}
