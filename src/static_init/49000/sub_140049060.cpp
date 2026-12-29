// name: Setting_fCombatTeammateFollowRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ba8 is the setting "fCombatTeammateFollowRadiusMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4ba8[];
extern "C" void dtor_1417655c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049060() throw(...) {
    AddSetting<GameSettings>(fCombatTeammateFollowRadiusMin_Setting);
    crt_atexit(dtor_1417655c0);
}
