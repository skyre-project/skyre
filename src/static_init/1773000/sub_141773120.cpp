// name: Setting_fPotionT1CalMagMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9228 is the setting "fPotionT1CalMagMult")
// sub_141773120: store SettingT<GameSettingCollection> vtable into global, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9228;

extern "C" void sub_141773120() {
  try {
    DAT_1420a9228 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9228);
    ((Setting*)&DAT_1420a9228)->Destroy();
  } catch (...) {
    throw;
  }
}
