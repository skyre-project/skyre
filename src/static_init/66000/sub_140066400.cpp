// name: Setting_fMagicExplosionIncorporealMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aaef0 is the setting "fMagicExplosionIncorporealMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaef0[];
extern "C" void dtor_141778030();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066400() throw(...) {
    AddSetting<GameSettings>(fMagicExplosionIncorporealMult_Setting);
    crt_atexit(dtor_141778030);
}
