// name: Setting_fCombatMusicGroupThreatRatioMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a50e8 is the setting "fCombatMusicGroupThreatRatioMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a50e8[];
extern "C" void dtor_141764c60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048160() throw(...) {
    AddSetting<GameSettings>(fCombatMusicGroupThreatRatioMax_Setting);
    crt_atexit(dtor_141764c60);
}
