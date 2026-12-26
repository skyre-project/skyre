// name: Setting_fAudioRumblePowerAttackAdj_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3d58 is the setting "fAudioRumblePowerAttackAdj:audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b3d58[];
extern "C" void dtor_141790520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090810() throw(...) {
    AddSetting<IniSettings>(desc_1420b3d58);
    atexit(dtor_141790520);
}
