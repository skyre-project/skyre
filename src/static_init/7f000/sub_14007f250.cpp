// name: Setting_fEyeHeadingMinOffsetEmotionHappy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0508 is the setting "fEyeHeadingMinOffsetEmotionHappy")
#include "types/SettingInit.h"
extern "C" char desc_1420b0508[];
extern "C" void dtor_1417894e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f250() throw(...) {
    AddSetting<GameSettings>(desc_1420b0508);
    atexit(dtor_1417894e0);
}
