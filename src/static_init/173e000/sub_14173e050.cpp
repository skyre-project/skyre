// name: Setting_fLeveledLockMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420772d8 is the setting "fLeveledLockMult")
// Stores a vtable into a global setting object, invokes its virtual slot +0x10 on the GameSettingCollection singleton, then calls the setting's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420772d8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173e050(void) {
  try {
    DAT_1420772d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420772d8);
    ((Setting*)&DAT_1420772d8)->Destroy();
  } catch (...) {
    throw;
  }
}
