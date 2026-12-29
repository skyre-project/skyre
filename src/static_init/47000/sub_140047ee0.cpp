// name: Setting_fCombatMinEngageDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5cd0 is the setting "fCombatMinEngageDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5cd0[];
extern "C" void dtor_141764ad0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047ee0() throw(...) {
    AddSetting<GameSettings>(fCombatMinEngageDistance_Setting);
    crt_atexit(dtor_141764ad0);
}
