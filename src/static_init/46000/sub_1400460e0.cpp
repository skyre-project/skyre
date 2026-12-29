// name: Setting_fCombatDetectionDialogueMaxElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4e00 is the setting "fCombatDetectionDialogueMaxElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4e00[];
extern "C" void dtor_141763810();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400460e0() throw(...) {
    AddSetting<GameSettings>(fCombatDetectionDialogueMaxElapsedTime_Setting);
    crt_atexit(dtor_141763810);
}
