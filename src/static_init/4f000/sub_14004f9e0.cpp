// name: Setting_fStaggerAttackBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6090 is the setting "fStaggerAttackBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6090[];
extern "C" void dtor_1417697b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f9e0() throw(...) {
    AddSetting<GameSettings>(fStaggerAttackBase_Setting);
    crt_atexit(dtor_1417697b0);
}
