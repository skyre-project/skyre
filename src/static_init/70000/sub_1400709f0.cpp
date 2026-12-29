// name: Setting_sEnchantmentKnown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0038 is the setting "sEnchantmentKnown")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0038[];
extern "C" void dtor_14177f010();
extern "C" int atexit(void (*)());

extern "C" void sub_1400709f0() throw(...) {
    AddSetting<GameSettings>(sEnchantmentKnown_Setting);
    atexit(dtor_14177f010);
}
