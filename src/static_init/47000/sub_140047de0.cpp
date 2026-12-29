// name: Setting_fCombatLowTargetHitPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a51f0 is the setting "fCombatLowTargetHitPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51f0[];
extern "C" void dtor_141764a30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047de0() throw(...) {
    AddSetting<GameSettings>(fCombatLowTargetHitPercent_Setting);
    crt_atexit(dtor_141764a30);
}
