// name: Setting_fCombatHoverAngleMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2858 is the setting "fCombatHoverAngleMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2858[];
extern "C" void Setting_fCombatHoverAngleMax_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003b790() throw(...) {
    AddSetting<GameSettings>(fCombatHoverAngleMax_Setting);
    crt_atexit(Setting_fCombatHoverAngleMax_AtExit);
}
