// name: Setting_fCombatFollowRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b60 is the setting "fCombatFollowRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b60[];
extern "C" void dtor_141764300();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047260() throw(...) {
    AddSetting<GameSettings>(fCombatFollowRadiusMin_Setting);
    crt_atexit(dtor_141764300);
}
