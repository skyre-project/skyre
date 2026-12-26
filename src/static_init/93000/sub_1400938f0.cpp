// name: Setting_uAudioThreadSleepTimeGameMode_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4ba8 is the setting "uAudioThreadSleepTimeGameMode:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4ba8[];
extern "C" void dtor_141792650();
extern "C" int atexit(void (*)());

extern "C" void sub_1400938f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b4ba8);
    atexit(dtor_141792650);
}
