// name: Setting_fCombatBlockTimeMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a60 is the setting "fCombatBlockTimeMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a60[];
extern "C" void dtor_141759d10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036990() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a60);
    atexit(dtor_141759d10);
}
