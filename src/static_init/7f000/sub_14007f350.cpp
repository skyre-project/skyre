// name: Setting_fEyeHeadingMinOffsetEmotionSad_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0568 is the setting "fEyeHeadingMinOffsetEmotionSad")
#include "types/SettingInit.h"
extern "C" char desc_1420b0568[];
extern "C" void dtor_141789580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f350() throw(...) {
    AddSetting<GameSettings>(desc_1420b0568);
    atexit(dtor_141789580);
}
