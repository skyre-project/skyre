// name: Setting_fCombatBashChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1760 is the setting "fCombatBashChanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1760[];
extern "C" void dtor_141759810();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036190() throw(...) {
    AddSetting<GameSettings>(desc_1420a1760);
    atexit(dtor_141759810);
}
