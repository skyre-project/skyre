// name: Setting_fStaggerBlockAttackBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a61b0 is the setting "fStaggerBlockAttackBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a61b0[];
extern "C" void dtor_141769850();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004fae0() throw(...) {
    AddSetting<GameSettings>(fStaggerBlockAttackBase_Setting);
    crt_atexit(dtor_141769850);
}
