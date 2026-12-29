// name: Setting_fCombatRangedProjectileFiringArc_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1be0 is the setting "fCombatRangedProjectileFiringArc")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1be0[];
extern "C" void Setting_fCombatRangedProjectileFiringArc_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f990() throw(...) {
    AddSetting<GameSettings>(fCombatRangedProjectileFiringArc_Setting);
    atexit(Setting_fCombatRangedProjectileFiringArc_AtExit);
}
