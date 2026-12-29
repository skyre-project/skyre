// name: Setting_fCombatSearchLocationRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bf0 is the setting "fCombatSearchLocationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3bf0[];
extern "C" void Setting_fCombatSearchLocationRadius_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040710() throw(...) {
    AddSetting<GameSettings>(fCombatSearchLocationRadius_Setting);
    crt_atexit(Setting_fCombatSearchLocationRadius_AtExit);
}
