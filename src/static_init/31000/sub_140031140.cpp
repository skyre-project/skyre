// name: Setting_fSurvColdFeetBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1550 is the setting "fSurvColdFeetBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1550[];
extern "C" void dtor_141756340();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031140() throw(...) {
    AddSetting<GameSettings>(desc_1420a1550);
    atexit(dtor_141756340);
}
