// name: Setting_fSurvColdHeadBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1520 is the setting "fSurvColdHeadBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1520[];
extern "C" void dtor_1417563e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140031240() throw(...) {
    AddSetting<GameSettings>(desc_1420a1520);
    atexit(dtor_1417563e0);
}
