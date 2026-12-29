// name: Setting_fCombatSearchLocationCheckDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b90 is the setting "fCombatSearchLocationCheckDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3b90[];
extern "C" void Setting_fCombatSearchLocationCheckDistance_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040510() throw(...) {
    AddSetting<GameSettings>(fCombatSearchLocationCheckDistance_Setting);
    crt_atexit(Setting_fCombatSearchLocationCheckDistance_AtExit);
}
