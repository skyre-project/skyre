// name: Setting_fEyeHeadingMaxOffsetEmotionAngry_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b05b0 is the setting "fEyeHeadingMaxOffsetEmotionAngry")
#include "types/SettingInit.h"
extern "C" char desc_1420b05b0[];
extern "C" void dtor_1417892b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007eed0() throw(...) {
    AddSetting<GameSettings>(desc_1420b05b0);
    atexit(dtor_1417892b0);
}
