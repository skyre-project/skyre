// name: Setting_fCombatCoverAttackTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a26a8 is the setting "fCombatCoverAttackTimeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a26a8[];
extern "C" void dtor_14175a6c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037910() throw(...) {
    AddSetting<GameSettings>(desc_1420a26a8);
    atexit(dtor_14175a6c0);
}
