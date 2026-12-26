// name: Setting_fEyeHeadingMinOffsetEmotionNeutral_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0688 is the setting "fEyeHeadingMinOffsetEmotionNeutral")
#include "types/SettingInit.h"
extern "C" char desc_1420b0688[];
extern "C" void dtor_141789530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f2d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0688);
    atexit(dtor_141789530);
}
