// name: Setting_fEyeHeadingMaxOffsetEmotionNeutral_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0670 is the setting "fEyeHeadingMaxOffsetEmotionNeutral")
#include "types/SettingInit.h"
extern "C" char desc_1420b0670[];
extern "C" void dtor_1417893a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f050() throw(...) {
    AddSetting<GameSettings>(desc_1420b0670);
    atexit(dtor_1417893a0);
}
