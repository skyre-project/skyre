// name: Setting_fObjectHitWeaponReach_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b28 is the setting "fObjectHitWeaponReach")
#include "types/SettingInit.h"
extern "C" char g_1420a9b28[];
extern "C" void dtor_141771870();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c3f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9b28);
    atexit(dtor_141771870);
}
