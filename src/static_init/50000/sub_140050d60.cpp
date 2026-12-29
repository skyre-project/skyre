// name: Setting_fVATSCriticalChanceBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5730 is the setting "fVATSCriticalChanceBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5730[];
extern "C" void dtor_14176a3e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140050d60() throw(...) {
    AddSetting<GameSettings>(fVATSCriticalChanceBonus_Setting);
    crt_atexit(dtor_14176a3e0);
}
