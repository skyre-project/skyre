// name: Setting_fCombatConfidenceModifierMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a51c0 is the setting "fCombatConfidenceModifierMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51c0[];
extern "C" void dtor_1417634a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045b60() throw(...) {
    AddSetting<GameSettings>(fCombatConfidenceModifierMin_Setting);
    crt_atexit(dtor_1417634a0);
}
