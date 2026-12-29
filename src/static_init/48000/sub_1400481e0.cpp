// name: Setting_fCombatMusicGroupThreatRatioMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a50d0 is the setting "fCombatMusicGroupThreatRatioMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50d0[];
extern "C" void dtor_141764cb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400481e0() throw(...) {
    AddSetting<GameSettings>(fCombatMusicGroupThreatRatioMin_Setting);
    crt_atexit(dtor_141764cb0);
}
