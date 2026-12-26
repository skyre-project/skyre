// name: Setting_fDeathSoundMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c18 is the setting "fDeathSoundMaxDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fDeathSoundMaxDistance[];
extern "C" void dtor_14176f070();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400583f0() throw(...) {
    AddSetting<GameSettings>(Setting_fDeathSoundMaxDistance);
    atexit(dtor_14176f070);
}
