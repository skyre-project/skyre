// name: Setting_fCombatCoverAttackMaxWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a26f0 is the setting "fCombatCoverAttackMaxWaitTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a26f0[];
extern "C" void dtor_14175a580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037710() throw(...) {
    AddSetting<GameSettings>(desc_1420a26f0);
    atexit(dtor_14175a580);
}
