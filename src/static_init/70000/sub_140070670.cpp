// name: Setting_sEnchantArmorIncompatible_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0080 is the setting "sEnchantArmorIncompatible")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0080[];
extern "C" void dtor_14177ed90();
extern "C" int atexit(void (*)());

extern "C" void sub_140070670() throw(...) {
    AddSetting<GameSettings>(sEnchantArmorIncompatible_Setting);
    atexit(dtor_14177ed90);
}
