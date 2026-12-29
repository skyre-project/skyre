// name: Setting_fCombatSearchInteriorRadiusMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3aa0 is the setting "fCombatSearchInteriorRadiusMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3aa0[];
extern "C" void Setting_fCombatSearchInteriorRadiusMax_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040390() throw(...) {
    AddSetting<GameSettings>(fCombatSearchInteriorRadiusMax_Setting);
    crt_atexit(Setting_fCombatSearchInteriorRadiusMax_AtExit);
}
