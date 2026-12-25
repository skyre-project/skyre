// name: Setting_iNumExplosionDecalCDPoint_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d68 is the setting "iNumExplosionDecalCDPoint")
// Static-init thunk: init SettingT<GameSettingCollection> global, register via vfunc +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9d68;

extern "C" void sub_141776190(void) {
  try {
    DAT_1420a9d68 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a9d68);
    ((Setting*)&DAT_1420a9d68)->Destroy();
  } catch (...) {
    throw;
  }
}
