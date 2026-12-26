// name: Setting_fCombatCoverAttackTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a26d8 is the setting "fCombatCoverAttackTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a26d8[];
extern "C" void dtor_14175a620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037810() throw(...) {
    AddSetting<GameSettings>(desc_1420a26d8);
    atexit(dtor_14175a620);
}
