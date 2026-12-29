// name: Setting_sHeavyArmorNoJump_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af588 is the setting "sHeavyArmorNoJump")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af588[];
extern "C" void dtor_1417804b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400726d0() throw(...) {
    AddSetting<GameSettings>(sHeavyArmorNoJump_Setting);
    crt_atexit(dtor_1417804b0);
}
