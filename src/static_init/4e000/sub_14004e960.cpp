// name: Setting_fPickupWeaponTargetUnreachableDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4770 is the setting "fPickupWeaponTargetUnreachableDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4770[];
extern "C" void dtor_141768d60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e960() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponTargetUnreachableDistanceMult_Setting);
    crt_atexit(dtor_141768d60);
}
