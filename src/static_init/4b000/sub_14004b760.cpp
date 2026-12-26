// name: Setting_fGrenadeThrowHitFractionThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a49f8 is the setting "fGrenadeThrowHitFractionThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a49f8[];
extern "C" void dtor_141766e20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b760() throw(...) {
    AddSetting<GameSettings>(desc_1420a49f8);
    atexit(dtor_141766e20);
}
