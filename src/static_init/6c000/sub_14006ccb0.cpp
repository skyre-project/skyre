// name: Setting_sArmorEnchantments_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afe70 is the setting "sArmorEnchantments")
#include "types/SettingInit.h"
extern "C" char DAT_1420afe70[];
extern "C" void dtor_14177c450();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ccb0() throw(...) {
    AddSetting<GameSettings>(DAT_1420afe70);
    atexit(dtor_14177c450);
}
