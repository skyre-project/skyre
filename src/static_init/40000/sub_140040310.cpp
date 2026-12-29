// name: Setting_fCombatSearchIgnoreLocationRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b60 is the setting "fCombatSearchIgnoreLocationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b60[];
extern "C" void Setting_fCombatSearchIgnoreLocationRadius_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040310() throw(...) {
    AddSetting<GameSettings>(fCombatSearchIgnoreLocationRadius_Setting);
    crt_atexit(Setting_fCombatSearchIgnoreLocationRadius_AtExit);
}
