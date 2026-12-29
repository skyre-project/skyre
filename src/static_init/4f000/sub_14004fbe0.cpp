// name: Setting_fStaggerBlockAttackShieldBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a61e0 is the setting "fStaggerBlockAttackShieldBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61e0[];
extern "C" void dtor_1417698f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fbe0() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockAttackShieldBase_Setting);
    crt_atexit(dtor_1417698f0);
}
