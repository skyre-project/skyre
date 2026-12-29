// name: Setting_fCombatDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a71e8 is the setting "fCombatDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a71e8[];
extern "C" void dtor_141764120();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140046f60() throw(...) {
    AddSetting<GameSettings>(fCombatDistance_Setting);
    crt_atexit(dtor_141764120);
}
