// name: Setting_sDaedric_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afae0 is the setting "sDaedric")
// sub_14177e020: set DAT_1420afae0 to a vtable, call getter, virtual dispatch slot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afae0;

extern "C" void sub_14177e020(void) {
  try {
    DAT_1420afae0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afae0);
    ((Setting*)&DAT_1420afae0)->Destroy();
  } catch (...) {
    throw;
  }
}
