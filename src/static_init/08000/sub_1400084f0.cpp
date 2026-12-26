// name: Setting_iIngredientAlchemyUses_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076690 is the setting "iIngredientAlchemyUses")
#include "types/SettingInit.h"
extern "C" char Setting_iIngredientAlchemyUses[];
extern "C" void Setting_iIngredientAlchemyUses_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400084f0() throw(...) {
    AddSetting<GameSettings>(Setting_iIngredientAlchemyUses);
    atexit(Setting_iIngredientAlchemyUses_AtExit);
}
