// name: Setting_sIngredients_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad6e0 is the setting "sIngredients")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad6e0[];
extern "C" void dtor_1417808c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072c80() throw(...) {
    AddSetting<GameSettings>(sIngredients_Setting);
    crt_atexit(dtor_1417808c0);
}
