// name: Setting_fSurvWarmHeadBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a14c0 is the setting "fSurvWarmHeadBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a14c0[];
extern "C" void dtor_1417566b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400316c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a14c0);
    atexit(dtor_1417566b0);
}
