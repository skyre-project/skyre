// name: Setting_fCombatDetectionDialogueIdleMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e18 is the setting "fCombatDetectionDialogueIdleMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e18[];
extern "C" void dtor_1417637c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046060() throw(...) {
    AddSetting<GameSettings>(fCombatDetectionDialogueIdleMinElapsedTime_Setting);
    crt_atexit(dtor_1417637c0);
}
