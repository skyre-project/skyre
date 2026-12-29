// name: Setting_fDangerousObjectExplosionRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4608 is the setting "fDangerousObjectExplosionRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4608[];
extern "C" void dtor_1417663d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a6e0() throw(...) {
    AddSetting<GameSettings>(fDangerousObjectExplosionRadius_Setting);
    crt_atexit(dtor_1417663d0);
}
