// name: Setting_fCrimeGoldSteal_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d48 is the setting "fCrimeGoldSteal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8d48[];
extern "C" void dtor_14176eee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058170() throw(...) {
    AddSetting<GameSettings>(fCrimeGoldSteal_Setting);
    atexit(dtor_14176eee0);
}
