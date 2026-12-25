// name: Setting_fCombatRangedDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f40 is the setting "fCombatRangedDistance")
// Stores a vtable into global 0x1420a1f40, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1f40[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14175f670() {
  try {
    *(void**)DAT_1420a1f40 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a1f40);
    ((Setting*)DAT_1420a1f40)->Destroy();
  } catch (...) {
    throw;
  }
}
