// name: Setting_fSurvColdHandsBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1538 is the setting "fSurvColdHandsBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1538[];
extern "C" void dtor_141756390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400311c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1538);
    atexit(dtor_141756390);
}
