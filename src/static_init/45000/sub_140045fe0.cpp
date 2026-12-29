// name: Setting_fCombatDetectionDialogueIdleMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e30 is the setting "fCombatDetectionDialogueIdleMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e30[];
extern "C" void dtor_141763770();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045fe0() throw(...) {
    AddSetting<GameSettings>(fCombatDetectionDialogueIdleMaxElapsedTime_Setting);
    crt_atexit(dtor_141763770);
}
