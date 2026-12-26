// name: Setting_fCombatAdvanceOuterRadiusMid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c70 is the setting "fCombatAdvanceOuterRadiusMid")
#include "types/SettingInit.h"
extern "C" char desc_1420a1c70[];
extern "C" void dtor_1417588c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034910() throw(...) {
    AddSetting<GameSettings>(desc_1420a1c70);
    atexit(dtor_1417588c0);
}
