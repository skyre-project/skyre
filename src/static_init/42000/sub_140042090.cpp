// name: Setting_fCombatThreatUpdateTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a37a0 is the setting "fCombatThreatUpdateTimeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a37a0[];
extern "C" void dtor_141760f70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042090() throw(...) {
    AddSetting<GameSettings>(desc_1420a37a0);
    atexit(dtor_141760f70);
}
