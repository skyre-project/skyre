// name: Setting_fEyeHeadingMinOffsetEmotionFear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0628 is the setting "fEyeHeadingMinOffsetEmotionFear")
#include "types/SettingInit.h"
extern "C" char desc_1420b0628[];
extern "C" void dtor_141789490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f1d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0628);
    atexit(dtor_141789490);
}
