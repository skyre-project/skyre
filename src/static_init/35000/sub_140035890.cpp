// name: Setting_fCombatAttackAnticipatedDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1808 is the setting "fCombatAttackAnticipatedDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1808[];
extern "C" void dtor_141759270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035890() throw(...) {
    AddSetting<GameSettings>(desc_1420a1808);
    atexit(dtor_141759270);
}
