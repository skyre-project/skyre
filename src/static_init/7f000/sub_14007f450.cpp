// name: Setting_fEyePitchMaxOffsetEmotionFear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b05e0 is the setting "fEyePitchMaxOffsetEmotionFear")
#include "types/SettingInit.h"
extern "C" char desc_1420b05e0[];
extern "C" void dtor_141789620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f450() throw(...) {
    AddSetting<GameSettings>(desc_1420b05e0);
    atexit(dtor_141789620);
}
