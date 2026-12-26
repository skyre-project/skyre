// name: Setting_fEnchantingRuleOfFive_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420baae0 is the setting "fEnchantingRuleOfFive")
#include "types/SettingInit.h"
extern "C" char desc_1420baae0[];
extern "C" void dtor_1417a5c20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6290() throw(...) {
    AddSetting<GameSettings>(desc_1420baae0);
    atexit(dtor_1417a5c20);
}
