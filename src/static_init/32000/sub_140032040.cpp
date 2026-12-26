// name: Setting_iAllyHitCombatAllowed_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f840 is the setting "iAllyHitCombatAllowed")
#include "types/SettingInit.h"
extern "C" char desc_14209f840[];
extern "C" void dtor_141756cf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032040() throw(...) {
    AddSetting<GameSettings>(desc_14209f840);
    atexit(dtor_141756cf0);
}
