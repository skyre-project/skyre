// name: Setting_fStatsSkillsLookAtY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb38 is the setting "fStatsSkillsLookAtY")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb38[];
extern "C" void dtor_14177ae70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006acf0() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb38);
    atexit(dtor_14177ae70);
}
