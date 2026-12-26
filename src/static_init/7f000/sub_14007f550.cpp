// name: Setting_fEyePitchMaxOffsetEmotionNeutral_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0640 is the setting "fEyePitchMaxOffsetEmotionNeutral")
#include "types/SettingInit.h"
extern "C" char desc_1420b0640[];
extern "C" void dtor_1417896c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007f550() throw(...) {
    AddSetting<GameSettings>(desc_1420b0640);
    atexit(dtor_1417896c0);
}
