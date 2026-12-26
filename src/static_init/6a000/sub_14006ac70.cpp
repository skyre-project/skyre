// name: Setting_fStatsSkillsLookAtX_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb20 is the setting "fStatsSkillsLookAtX")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb20[];
extern "C" void dtor_14177ae20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006ac70() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb20);
    atexit(dtor_14177ae20);
}
