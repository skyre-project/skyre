// name: Setting_fEyeHeadingMaxOffsetEmotionFear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0610 is the setting "fEyeHeadingMaxOffsetEmotionFear")
#include "types/SettingInit.h"
extern "C" char desc_1420b0610[];
extern "C" void dtor_141789300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007ef50() throw(...) {
    AddSetting<GameSettings>(desc_1420b0610);
    atexit(dtor_141789300);
}
