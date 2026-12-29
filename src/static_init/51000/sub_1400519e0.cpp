// name: Setting_fVATSMeleeWarpDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5760 is the setting "fVATSMeleeWarpDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5760[];
extern "C" void dtor_14176abb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400519e0() throw(...) {
    AddSetting<GameSettings>(fVATSMeleeWarpDistanceMult_Setting);
    crt_atexit(dtor_14176abb0);
}
