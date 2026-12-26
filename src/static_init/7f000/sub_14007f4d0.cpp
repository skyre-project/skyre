// name: Setting_fEyePitchMaxOffsetEmotionHappy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b04c0 is the setting "fEyePitchMaxOffsetEmotionHappy")
#include "types/SettingInit.h"
extern "C" char desc_1420b04c0[];
extern "C" void dtor_141789670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f4d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b04c0);
    atexit(dtor_141789670);
}
