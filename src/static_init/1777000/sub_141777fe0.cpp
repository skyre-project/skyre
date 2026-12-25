// name: Setting_fMagicExplosionClutterMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf38 is the setting "fMagicExplosionClutterMult")
// sub_141777fe0: install SettingT<GameSettingCollection> vtable into global, call singleton vfunc +0x10 with it, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aaf38;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141777fe0() {
  try {
    DAT_1420aaf38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aaf38);
    ((Setting*)&DAT_1420aaf38)->Destroy();
  } catch (...) {
    throw;
  }
}
