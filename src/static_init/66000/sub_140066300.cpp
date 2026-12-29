// name: Setting_fMagicExplosionAgilityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaed8 is the setting "fMagicExplosionAgilityMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaed8[];
extern "C" void dtor_141777f90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066300() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionAgilityMult_Setting);
    crt_atexit(dtor_141777f90);
}
