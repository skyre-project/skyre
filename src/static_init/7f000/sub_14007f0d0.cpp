// name: Setting_fEyeHeadingMaxOffsetEmotionSad_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0550 is the setting "fEyeHeadingMaxOffsetEmotionSad")
#include "types/SettingInit.h"
extern "C" char desc_1420b0550[];
extern "C" void dtor_1417893f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f0d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0550);
    atexit(dtor_1417893f0);
}
