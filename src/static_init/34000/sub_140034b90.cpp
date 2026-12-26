// name: Setting_fCombatAimLastSeenLocationTimeLimit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a30b0 is the setting "fCombatAimLastSeenLocationTimeLimit")
#include "types/SettingInit.h"
extern "C" char desc_1420a30b0[];
extern "C" void dtor_141758a50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034b90() throw(...) {
    AddSetting<GameSettings>(desc_1420a30b0);
    atexit(dtor_141758a50);
}
