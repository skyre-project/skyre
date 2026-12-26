// name: Setting_fCombatBashChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1778 is the setting "fCombatBashChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1778[];
extern "C" void dtor_1417597c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036110() throw(...) {
    AddSetting<GameSettings>(desc_1420a1778);
    atexit(dtor_1417597c0);
}
