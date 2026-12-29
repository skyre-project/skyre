// name: Setting_fCrimeSoundBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f198 is the setting "fCrimeSoundBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f198[];
extern "C" void dtor_141751ca0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a040() throw(...) {
    AddSetting<GameSettings>(fCrimeSoundBase_Setting);
    crt_atexit(dtor_141751ca0);
}
