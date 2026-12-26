// name: Setting_iFriendHitCombatAllowed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f810 is the setting "iFriendHitCombatAllowed")
#include "types/SettingInit.h"
extern "C" char desc_14209f810[];
extern "C" void dtor_141757510();
extern "C" int atexit(void (*)());

extern "C" void sub_140032ba0() throw(...) {
    AddSetting<GameSettings>(desc_14209f810);
    atexit(dtor_141757510);
}
