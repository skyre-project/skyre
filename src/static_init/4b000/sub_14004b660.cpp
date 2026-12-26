// name: Setting_fGrenadeHighArcSpeedPercentage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a47e8 is the setting "fGrenadeHighArcSpeedPercentage")
#include "types/SettingInit.h"
extern "C" char desc_1420a47e8[];
extern "C" void dtor_141766d80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b660() throw(...) {
    AddSetting<GameSettings>(desc_1420a47e8);
    atexit(dtor_141766d80);
}
