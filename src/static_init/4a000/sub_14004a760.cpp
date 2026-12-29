// name: Setting_fDangerousProjectileExplosionDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a45c0 is the setting "fDangerousProjectileExplosionDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a45c0[];
extern "C" void dtor_141766420();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a760() throw(...) {
    AddSetting<GameSettings>(fDangerousProjectileExplosionDamage_Setting);
    crt_atexit(dtor_141766420);
}
