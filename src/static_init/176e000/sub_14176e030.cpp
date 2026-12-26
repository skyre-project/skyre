// name: Setting_fAlchemyIngredientInitMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaab8 is the setting "fAlchemyIngredientInitMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aaab8[];

extern "C" void sub_14176e030() {
    DestroySetting<GameSettings>(DAT_1420aaab8);
}
