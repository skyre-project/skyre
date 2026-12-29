// name: Setting_fPlayerTargetCombatDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4500 is the setting "fPlayerTargetCombatDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4500[];
extern "C" void dtor_141768e50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004eae0() throw(...) {
    AddSetting<GameSettings>(fPlayerTargetCombatDistance_Setting);
    crt_atexit(dtor_141768e50);
}
