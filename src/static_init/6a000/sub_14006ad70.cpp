// name: Setting_fStatsSkillsLookAtZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb50 is the setting "fStatsSkillsLookAtZ")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb50[];
extern "C" void dtor_14177aec0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006ad70() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb50);
    atexit(dtor_14177aec0);
}
