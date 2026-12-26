// name: Setting_fCombatBackoffMinDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ee0 is the setting "fCombatBackoffMinDistanceMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1ee0[];
extern "C" void dtor_141759770();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036090() throw(...) {
    AddSetting<GameSettings>(desc_1420a1ee0);
    atexit(dtor_141759770);
}
