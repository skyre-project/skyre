// name: Setting_fEyePitchMinOffsetEmotionFear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b05f8 is the setting "fEyePitchMinOffsetEmotionFear")
#include "types/SettingInit.h"
extern "C" char desc_1420b05f8[];
extern "C" void dtor_1417897b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f6d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b05f8);
    atexit(dtor_1417897b0);
}
