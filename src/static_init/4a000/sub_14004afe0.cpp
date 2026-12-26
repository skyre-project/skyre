// name: Setting_fEmbeddedWeaponSwitchTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4878 is the setting "fEmbeddedWeaponSwitchTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a4878[];
extern "C" void dtor_141766970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004afe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a4878);
    atexit(dtor_141766970);
}
