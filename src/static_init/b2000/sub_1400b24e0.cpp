// name: Setting_fHorseMaxUpwardPitch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ba3b8 is the setting "fHorseMaxUpwardPitch")
#include "types/SettingInit.h"
extern "C" char desc_1420ba3b8[];
extern "C" void dtor_1417a38b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b24e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ba3b8);
    atexit(dtor_1417a38b0);
}
