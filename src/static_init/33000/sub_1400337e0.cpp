// name: Setting_iSoundLevelVeryLoud_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ef28 is the setting "iSoundLevelVeryLoud")
#include "types/SettingInit.h"
extern "C" char desc_14209ef28[];
extern "C" void dtor_141757dd0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400337e0() throw(...) {
    AddSetting<GameSettings>(desc_14209ef28);
    atexit(dtor_141757dd0);
}
