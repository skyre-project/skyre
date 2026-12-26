// name: Setting_iFriendHitNonCombatAllowed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f828 is the setting "iFriendHitNonCombatAllowed")
#include "types/SettingInit.h"
extern "C" char desc_14209f828[];
extern "C" void dtor_141757560();
extern "C" int atexit(void (*)());

extern "C" void sub_140032c10() throw(...) {
    AddSetting<GameSettings>(desc_14209f828);
    atexit(dtor_141757560);
}
