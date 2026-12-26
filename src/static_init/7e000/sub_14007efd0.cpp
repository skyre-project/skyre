// name: Setting_fEyeHeadingMaxOffsetEmotionHappy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b04f0 is the setting "fEyeHeadingMaxOffsetEmotionHappy")
#include "types/SettingInit.h"
extern "C" char desc_1420b04f0[];
extern "C" void dtor_141789350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007efd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b04f0);
    atexit(dtor_141789350);
}
