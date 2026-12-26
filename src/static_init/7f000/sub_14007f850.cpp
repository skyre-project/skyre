// name: Setting_fEyePitchMinOffsetEmotionSad_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0538 is the setting "fEyePitchMinOffsetEmotionSad")
#include "types/SettingInit.h"
extern "C" char desc_1420b0538[];
extern "C" void dtor_1417898a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f850() throw(...) {
    AddSetting<GameSettings>(desc_1420b0538);
    atexit(dtor_1417898a0);
}
