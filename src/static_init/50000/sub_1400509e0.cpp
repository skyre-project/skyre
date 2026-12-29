// name: Setting_fVATSAutomaticMeleeDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5778 is the setting "fVATSAutomaticMeleeDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5778[];
extern "C" void dtor_14176a1b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400509e0() throw(...) {
    AddSetting<GameSettings>(fVATSAutomaticMeleeDamageMult_Setting);
    crt_atexit(dtor_14176a1b0);
}
