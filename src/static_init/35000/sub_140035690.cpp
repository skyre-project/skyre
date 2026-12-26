// name: Setting_fCombatAreaStandardFlyingRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a41a8 is the setting "fCombatAreaStandardFlyingRadiusMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a41a8[];
extern "C" void dtor_141759130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035690() throw(...) {
    AddSetting<GameSettings>(desc_1420a41a8);
    atexit(dtor_141759130);
}
