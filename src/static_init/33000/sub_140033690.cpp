// name: Setting_iSoundLevelLoud_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ef10 is the setting "iSoundLevelLoud")
#include "types/SettingInit.h"
extern "C" char desc_14209ef10[];
extern "C" void dtor_141757ce0();
extern "C" int atexit(void (*)());

extern "C" void sub_140033690() throw(...) {
    AddSetting<GameSettings>(desc_14209ef10);
    atexit(dtor_141757ce0);
}
