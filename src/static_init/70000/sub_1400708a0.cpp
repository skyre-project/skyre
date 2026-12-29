// name: Setting_sEnchantMustChooseItems_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0050 is the setting "sEnchantMustChooseItems")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0050[];
extern "C" void dtor_14177ef20();
extern "C" int atexit(void (*)());

extern "C" void sub_1400708a0() throw(...) {
    AddSetting<GameSettings>(sEnchantMustChooseItems_Setting);
    atexit(dtor_14177ef20);
}
