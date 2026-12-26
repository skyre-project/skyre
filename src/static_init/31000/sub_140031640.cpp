// name: Setting_fSurvWarmHandsBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a14d8 is the setting "fSurvWarmHandsBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a14d8[];
extern "C" void dtor_141756660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031640() throw(...) {
    AddSetting<GameSettings>(desc_1420a14d8);
    atexit(dtor_141756660);
}
