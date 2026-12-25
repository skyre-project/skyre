// name: Setting_fMagicExplosionPowerBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaea8 is the setting "fMagicExplosionPowerBase")
// sub_1417780d0: sets global vtable ptr, calls obj->vfunc[0x10](obj,&g), then sub_140fc2320(&g).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaea8;

extern "C" void sub_1417780d0(void) {
  try {
    DAT_1420aaea8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aaea8);
    ((Setting*)&DAT_1420aaea8)->Destroy();
  } catch (...) {
    throw;
  }
}
