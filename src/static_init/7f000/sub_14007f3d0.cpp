// name: Setting_fEyePitchMaxOffsetEmotionAngry_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0580 is the setting "fEyePitchMaxOffsetEmotionAngry")
#include "types/SettingInit.h"
extern "C" char desc_1420b0580[];
extern "C" void dtor_1417895d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f3d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0580);
    atexit(dtor_1417895d0);
}
