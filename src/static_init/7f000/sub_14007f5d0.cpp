// name: Setting_fEyePitchMaxOffsetEmotionSad_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0520 is the setting "fEyePitchMaxOffsetEmotionSad")
#include "types/SettingInit.h"
extern "C" char desc_1420b0520[];
extern "C" void dtor_141789710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f5d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0520);
    atexit(dtor_141789710);
}
