// name: Setting_sCombatCannotActivate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af630 is the setting "sCombatCannotActivate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af630[];
extern "C" void dtor_14177d5d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e530() throw(...) {
    AddSetting<GameSettings>(sCombatCannotActivate_Setting);
    atexit(dtor_14177d5d0);
}
