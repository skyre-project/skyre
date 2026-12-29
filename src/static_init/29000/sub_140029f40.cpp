// name: Setting_fCrimePersonalRegardMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f450 is the setting "fCrimePersonalRegardMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f450[];
extern "C" void dtor_141751c00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029f40() throw(...) {
    AddSetting<GameSettings>(fCrimePersonalRegardMult_Setting);
    crt_atexit(dtor_141751c00);
}
