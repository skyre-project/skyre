// name: Setting_fCombatDetectionDialogueMinElapsedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4de8 is the setting "fCombatDetectionDialogueMinElapsedTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4de8[];
extern "C" void dtor_141763860();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046160() throw(...) {
    AddSetting<GameSettings>(fCombatDetectionDialogueMinElapsedTime_Setting);
    crt_atexit(dtor_141763860);
}
