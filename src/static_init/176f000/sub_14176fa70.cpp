// name: Setting_fExplosionForceClutterUpBias_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c60 is the setting "fExplosionForceClutterUpBias")
// SettingT<GameSettingCollection> static init: store vtable, register via factory vcall, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9c60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176fa70(void) {
    try {
        DAT_1420a9c60 = vtbl_1417e0360;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_1420a9c60);
        ((Setting*)&DAT_1420a9c60)->Destroy();
    } catch (...) {
        throw;
    }
}
