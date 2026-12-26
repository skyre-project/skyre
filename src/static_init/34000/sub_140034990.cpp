// name: Setting_fCombatAdvanceOuterRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c58 is the setting "fCombatAdvanceOuterRadiusMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1c58[];
extern "C" void dtor_141758910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034990() throw(...) {
    AddSetting<GameSettings>(desc_1420a1c58);
    atexit(dtor_141758910);
}
