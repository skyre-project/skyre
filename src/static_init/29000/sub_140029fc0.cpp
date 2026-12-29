// name: Setting_fCrimeRegardMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f420 is the setting "fCrimeRegardMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f420[];
extern "C" void dtor_141751c50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029fc0() throw(...) {
    AddSetting<GameSettings>(fCrimeRegardMult_Setting);
    crt_atexit(dtor_141751c50);
}
