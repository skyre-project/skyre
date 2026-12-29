// name: Setting_sIngredient_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0128 is the setting "sIngredient")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0128[];
extern "C" void dtor_141780820();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072ba0() throw(...) {
    AddSetting<GameSettings>(sIngredient_Setting);
    crt_atexit(dtor_141780820);
}
