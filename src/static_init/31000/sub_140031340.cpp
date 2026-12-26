// name: Setting_fSurvNormalFeetBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1490 is the setting "fSurvNormalFeetBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1490[];
extern "C" void dtor_141756480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031340() throw(...) {
    AddSetting<GameSettings>(desc_1420a1490);
    atexit(dtor_141756480);
}
