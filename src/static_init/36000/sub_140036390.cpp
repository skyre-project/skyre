// name: Setting_fCombatBlockAttackReachMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a19e8 is the setting "fCombatBlockAttackReachMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a19e8[];
extern "C" void dtor_141759950();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036390() throw(...) {
    AddSetting<GameSettings>(desc_1420a19e8);
    atexit(dtor_141759950);
}
