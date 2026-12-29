// name: Setting_fCombatDialogueAllyKilledMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4db8 is the setting "fCombatDialogueAllyKilledMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4db8[];
extern "C" void dtor_141763950();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400462e0() throw(...) {
    AddSetting<GameSettings>(fCombatDialogueAllyKilledMinElapsedTime_Setting);
    crt_atexit(dtor_141763950);
}
