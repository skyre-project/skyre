// name: Setting_fCombatMusicPlayerCombatStrengthCap_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5118 is the setting "fCombatMusicPlayerCombatStrengthCap")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5118[];
extern "C" void dtor_141764df0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400483e0() throw(...) {
    AddSetting<GameSettings>(fCombatMusicPlayerCombatStrengthCap_Setting);
    crt_atexit(dtor_141764df0);
}
