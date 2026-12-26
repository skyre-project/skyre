// name: Setting_fEyePitchMinOffsetEmotionAngry_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0598 is the setting "fEyePitchMinOffsetEmotionAngry")
#include "types/SettingInit.h"
extern "C" char desc_1420b0598[];
extern "C" void dtor_141789760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f650() throw(...) {
    AddSetting<GameSettings>(desc_1420b0598);
    atexit(dtor_141789760);
}
