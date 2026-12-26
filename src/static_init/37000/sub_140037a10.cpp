// name: Setting_fCombatCoverCheckCoverHeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2510 is the setting "fCombatCoverCheckCoverHeightMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a2510[];
extern "C" void dtor_14175a760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037a10() throw(...) {
    AddSetting<GameSettings>(desc_1420a2510);
    atexit(dtor_14175a760);
}
