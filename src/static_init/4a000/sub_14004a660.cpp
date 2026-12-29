// name: Setting_fDangerousObjectExplosionDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a45f0 is the setting "fDangerousObjectExplosionDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a45f0[];
extern "C" void dtor_141766380();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a660() throw(...) {
    AddSetting<GameSettings>(fDangerousObjectExplosionDamage_Setting);
    crt_atexit(dtor_141766380);
}
