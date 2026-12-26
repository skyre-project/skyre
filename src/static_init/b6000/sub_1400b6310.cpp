// name: Setting_fEnchantingRuleOfTen_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420baaf8 is the setting "fEnchantingRuleOfTen")
#include "types/SettingInit.h"
extern "C" char desc_1420baaf8[];
extern "C" void dtor_1417a5c70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6310() throw(...) {
    AddSetting<GameSettings>(desc_1420baaf8);
    atexit(dtor_1417a5c70);
}
