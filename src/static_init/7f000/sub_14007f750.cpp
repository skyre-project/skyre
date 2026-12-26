// name: Setting_fEyePitchMinOffsetEmotionHappy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b04d8 is the setting "fEyePitchMinOffsetEmotionHappy")
#include "types/SettingInit.h"
extern "C" char desc_1420b04d8[];
extern "C" void dtor_141789800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f750() throw(...) {
    AddSetting<GameSettings>(desc_1420b04d8);
    atexit(dtor_141789800);
}
