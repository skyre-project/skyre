// name: Setting_fEnchantmentEffectPointsMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9360 is the setting "fEnchantmentEffectPointsMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9360[];
extern "C" void dtor_14176f930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400591f0() throw(...) {
    AddSetting<GameSettings>(fEnchantmentEffectPointsMult_Setting);
    atexit(dtor_14176f930);
}
