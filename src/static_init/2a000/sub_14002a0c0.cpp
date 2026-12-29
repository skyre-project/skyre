// name: Setting_fCrimeSoundMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f1b0 is the setting "fCrimeSoundMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f1b0[];
extern "C" void dtor_141751cf0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a0c0() throw(...) {
    AddSetting<GameSettings>(fCrimeSoundMult_Setting);
    crt_atexit(dtor_141751cf0);
}
