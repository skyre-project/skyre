// name: Setting_fCrimeWitnessRegardMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f468 is the setting "fCrimeWitnessRegardMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f468[];
extern "C" void dtor_141751d40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002a140() throw(...) {
    AddSetting<GameSettings>(fCrimeWitnessRegardMult_Setting);
    crt_atexit(dtor_141751d40);
}
