// name: Setting_fCombatBetweenAdvanceTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dd8 is the setting "fCombatBetweenAdvanceTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5dd8[];
extern "C" void dtor_141763220();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045760() throw(...) {
    AddSetting<GameSettings>(fCombatBetweenAdvanceTimer_Setting);
    crt_atexit(dtor_141763220);
}
