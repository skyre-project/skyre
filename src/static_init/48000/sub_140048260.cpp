// name: Setting_fCombatMusicGroupThreatRatioTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a50b8 is the setting "fCombatMusicGroupThreatRatioTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50b8[];
extern "C" void dtor_141764d00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048260() throw(...) {
    AddSetting<GameSettings>(fCombatMusicGroupThreatRatioTimer_Setting);
    crt_atexit(dtor_141764d00);
}
