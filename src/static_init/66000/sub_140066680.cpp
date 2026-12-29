// name: Setting_fMagicExplosionPowerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaec0 is the setting "fMagicExplosionPowerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaec0[];
extern "C" void dtor_1417781c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066680() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionPowerMult_Setting);
    crt_atexit(dtor_1417781c0);
}
