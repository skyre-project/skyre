// name: Setting_fEyeHeadingMinOffsetEmotionAngry_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b05c8 is the setting "fEyeHeadingMinOffsetEmotionAngry")
#include "types/SettingInit.h"
extern "C" char desc_1420b05c8[];
extern "C" void dtor_141789440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f150() throw(...) {
    AddSetting<GameSettings>(desc_1420b05c8);
    atexit(dtor_141789440);
}
