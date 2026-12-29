// name: Setting_fCombatHoverTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a27e0 is the setting "fCombatHoverTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a27e0[];
extern "C" void Setting_fCombatHoverTimeMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003ba10() throw(...) {
    AddSetting<GameSettings>(fCombatHoverTimeMin_Setting);
    crt_atexit(Setting_fCombatHoverTimeMin_AtExit);
}
