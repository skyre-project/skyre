// name: Setting_fEnchantingCostExponent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaaa0 is the setting "fEnchantingCostExponent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaaa0[];
extern "C" void dtor_14176f7a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058f70() throw(...) {
    AddSetting<GameSettings>(fEnchantingCostExponent_Setting);
    atexit(dtor_14176f7a0);
}
