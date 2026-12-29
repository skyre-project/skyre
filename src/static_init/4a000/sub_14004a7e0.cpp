// name: Setting_fDangerousProjectileExplosionRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a45d8 is the setting "fDangerousProjectileExplosionRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a45d8[];
extern "C" void dtor_141766470();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a7e0() throw(...) {
    AddSetting<GameSettings>(fDangerousProjectileExplosionRadius_Setting);
    crt_atexit(dtor_141766470);
}
