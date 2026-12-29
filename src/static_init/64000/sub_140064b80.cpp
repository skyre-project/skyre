// name: Setting_fEnchantmentGoldMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aac38 is the setting "fEnchantmentGoldMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac38[];
extern "C" void dtor_1417770e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140064b80() throw(...) {
    AddSetting<GameSettings>(fEnchantmentGoldMult_Setting);
    crt_atexit(dtor_1417770e0);
}
