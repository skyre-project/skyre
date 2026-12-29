// name: Setting_fEnchantmentPointsMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9348 is the setting "fEnchantmentPointsMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9348[];
extern "C" void dtor_14176f980();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140059270() throw(...) {
    AddSetting<GameSettings>(fEnchantmentPointsMult_Setting);
    atexit(dtor_14176f980);
}
