// name: Setting_fSurvColdBodyBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1508 is the setting "fSurvColdBodyBonus")
#include "types/SettingInit.h"
extern "C" char desc_1420a1508[];
extern "C" void dtor_1417562f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400310c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a1508);
    atexit(dtor_1417562f0);
}
