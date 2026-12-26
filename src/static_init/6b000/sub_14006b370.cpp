// name: Setting_fSubtitleSpeechDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adbd8 is the setting "fSubtitleSpeechDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420adbd8[];
extern "C" void dtor_14177b280();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b370() throw(...) {
    AddSetting<GameSettings>(desc_1420adbd8);
    atexit(dtor_14177b280);
}
