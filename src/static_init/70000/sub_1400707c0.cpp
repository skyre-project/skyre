// name: Setting_sEnchantItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aff60 is the setting "sEnchantItem")
#include "types/SettingInit.h"
extern "C" char DAT_1420aff60[];
extern "C" void dtor_14177ee80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400707c0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aff60);
    atexit(dtor_14177ee80);
}
