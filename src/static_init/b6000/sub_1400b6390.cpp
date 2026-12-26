// name: Setting_fEnchantingRuleOfTwo_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420baac8 is the setting "fEnchantingRuleOfTwo")
#include "types/SettingInit.h"
extern "C" char desc_1420baac8[];
extern "C" void dtor_1417a5cc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6390() throw(...) {
    AddSetting<GameSettings>(desc_1420baac8);
    atexit(dtor_1417a5cc0);
}
