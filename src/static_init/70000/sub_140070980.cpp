// name: Setting_sEnchantment_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff00 is the setting "sEnchantment")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aff00[];
extern "C" void dtor_14177efc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140070980() throw(...) {
    AddSetting<GameSettings>(sEnchantment_Setting);
    atexit(dtor_14177efc0);
}
