// name: Setting_iCollisionSoundTimeDelta_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b56f0 is the setting "iCollisionSoundTimeDelta:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b56f0[];
extern "C" void Setting_iCollisionSoundTimeDelta_Audio_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009ac80() throw(...) {
    AddSetting<IniSettings>(DAT_1420b56f0);
    crt_atexit(Setting_iCollisionSoundTimeDelta_Audio_AtExit);
}
