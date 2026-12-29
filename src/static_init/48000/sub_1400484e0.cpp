// name: Setting_fCombatMusicPlayerTargetedThreatRatio_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a50a0 is the setting "fCombatMusicPlayerTargetedThreatRatio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50a0[];
extern "C" void dtor_141764e90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400484e0() throw(...) {
    AddSetting<GameSettings>(fCombatMusicPlayerTargetedThreatRatio_Setting);
    crt_atexit(dtor_141764e90);
}
