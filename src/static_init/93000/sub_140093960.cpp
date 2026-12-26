// name: Setting_uAudioThreadSleepTimeMenuMode_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4b90 is the setting "uAudioThreadSleepTimeMenuMode:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b4b90[];
extern "C" void dtor_1417926a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140093960() throw(...) {
    AddSetting<IniSettings>(desc_1420b4b90);
    atexit(dtor_1417926a0);
}
