// name: Setting_fMagicExplosionClutterMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf38 is the setting "fMagicExplosionClutterMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf38[];
extern "C" void dtor_141777fe0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066380() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionClutterMult_Setting);
    crt_atexit(dtor_141777fe0);
}
