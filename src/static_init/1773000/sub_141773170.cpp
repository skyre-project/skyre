// name: Setting_fPotionT1MagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a91e0 is the setting "fPotionT1MagMult")
// sub_141773170: set GameSettingCollection vtable global, call singleton vfunc+0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a91e0;

extern "C" void sub_141773170() {
  try {
    DAT_1420a91e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a91e0);
    ((Setting*)&DAT_1420a91e0)->Destroy();
  } catch (...) {
    throw;
  }
}
