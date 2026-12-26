// name: Setting_fEyePitchMinOffsetEmotionNeutral_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0658 is the setting "fEyePitchMinOffsetEmotionNeutral")
#include "types/SettingInit.h"
extern "C" char desc_1420b0658[];
extern "C" void dtor_141789850();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f7d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0658);
    atexit(dtor_141789850);
}
