// name: Setting_fCombatRangedDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f40 is the setting "fCombatRangedDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1f40[];
extern "C" void Setting_fCombatRangedDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f890() throw(...) {
    AddSetting<GameSettings>(fCombatRangedDistance_Setting);
    atexit(Setting_fCombatRangedDistance_AtExit);
}
