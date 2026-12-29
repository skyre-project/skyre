// name: Setting_fCombatSearchInteriorRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a88 is the setting "fCombatSearchInteriorRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3a88[];
extern "C" void Setting_fCombatSearchInteriorRadiusMin_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040410() throw(...) {
    AddSetting<GameSettings>(fCombatSearchInteriorRadiusMin_Setting);
    crt_atexit(Setting_fCombatSearchInteriorRadiusMin_AtExit);
}
