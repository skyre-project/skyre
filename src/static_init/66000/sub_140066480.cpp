// name: Setting_fMagicExplosionIncorporealTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf08 is the setting "fMagicExplosionIncorporealTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf08[];
extern "C" void dtor_141778080();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066480() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionIncorporealTime_Setting);
    crt_atexit(dtor_141778080);
}
