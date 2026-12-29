// name: Setting_sConfirmSpendSoul_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aefe8 is the setting "sConfirmSpendSoul")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aefe8[];
extern "C" void dtor_14177d8f0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e990() throw(...) {
    AddSetting<GameSettings>(sConfirmSpendSoul_Setting);
    atexit(dtor_14177d8f0);
}
