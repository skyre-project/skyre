// name: Setting_fCombatDodgeBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36f8 is the setting "fCombatDodgeBufferDistance")
// sub_14175b3e0: store SettingT vtable into DAT_1420a36f8, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a36f8;

extern "C" void sub_14175b3e0(void) {
  try {
    DAT_1420a36f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a36f8);
    ((Setting*)&DAT_1420a36f8)->Destroy();
  } catch (...) {
    throw;
  }
}
