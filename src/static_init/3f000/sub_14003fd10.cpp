// name: Setting_fCombatRestoreStopCastThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d38 is the setting "fCombatRestoreStopCastThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2d38[];
extern "C" void Setting_fCombatRestoreStopCastThreshold_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003fd10() throw(...) {
    AddSetting<GameSettings>(fCombatRestoreStopCastThreshold_Setting);
    atexit(Setting_fCombatRestoreStopCastThreshold_AtExit);
}
