// name: Setting_fCombatMusicPlayerNearStrengthMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5100 is the setting "fCombatMusicPlayerNearStrengthMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5100[];
extern "C" void dtor_141764e40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048460() throw(...) {
    AddSetting<GameSettings>(fCombatMusicPlayerNearStrengthMult_Setting);
    crt_atexit(dtor_141764e40);
}
