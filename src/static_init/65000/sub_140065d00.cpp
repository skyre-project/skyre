// name: Setting_fMagicDispelMagnitudeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab460 is the setting "fMagicDispelMagnitudeMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab460[];
extern "C" void dtor_141777bd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140065d00() throw(...) {
    AddSetting<GameSettings>(DAT_1420ab460);
    crt_atexit(dtor_141777bd0);
}
