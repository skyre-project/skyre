// name: Setting_fAlchemyIngredientInitMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaab8 is the setting "fAlchemyIngredientInitMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaab8[];
extern "C" void dtor_14176e030();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400569f0() throw(...) {
    AddSetting<GameSettings>(fAlchemyIngredientInitMult_Setting);
    crt_atexit(dtor_14176e030);
}
