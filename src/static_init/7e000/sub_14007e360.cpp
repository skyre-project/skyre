// name: Setting_sVoiceVolume_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acba0 is the setting "sVoiceVolume")
#include "types/SettingInit.h"
extern "C" char desc_1420acba0[];
extern "C" void dtor_141788b60();
extern "C" int atexit(void (*)());

extern "C" void sub_14007e360() throw(...) {
    AddSetting<GameSettings>(desc_1420acba0);
    atexit(dtor_141788b60);
}
