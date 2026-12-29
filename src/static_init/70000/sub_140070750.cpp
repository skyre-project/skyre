// name: Setting_sEnchantInsufficientCharge_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0068 is the setting "sEnchantInsufficientCharge")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0068[];
extern "C" void dtor_14177ee30();
extern "C" int atexit(void (*)());

extern "C" void sub_140070750() throw(...) {
    AddSetting<GameSettings>(sEnchantInsufficientCharge_Setting);
    atexit(dtor_14177ee30);
}
