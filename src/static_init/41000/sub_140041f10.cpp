// name: Setting_fCombatThreatBufferRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a37d0 is the setting "fCombatThreatBufferRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a37d0[];
extern "C" void dtor_141760e80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140041f10() throw(...) {
    AddSetting<GameSettings>(desc_1420a37d0);
    atexit(dtor_141760e80);
}
