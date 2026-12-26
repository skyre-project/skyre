// name: Setting_fSurvNormalHandsBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1478 is the setting "fSurvNormalHandsBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1478[];
extern "C" void dtor_1417564d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400313c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1478);
    atexit(dtor_1417564d0);
}
