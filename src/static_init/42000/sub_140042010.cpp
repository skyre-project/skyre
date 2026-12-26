// name: Setting_fCombatThreatUpdateTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a37b8 is the setting "fCombatThreatUpdateTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a37b8[];
extern "C" void dtor_141760f20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042010() throw(...) {
    AddSetting<GameSettings>(desc_1420a37b8);
    atexit(dtor_141760f20);
}
