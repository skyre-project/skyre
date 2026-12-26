// name: Setting_fSurvWarmFeetBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a14f0 is the setting "fSurvWarmFeetBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a14f0[];
extern "C" void dtor_141756610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400315c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a14f0);
    atexit(dtor_141756610);
}
