// name: Setting_fTargetMovedRepathLength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4950 is the setting "fTargetMovedRepathLength")
// sub_14176a020: init global setting object (vtable store), call singleton vfunc +0x10, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4950;

extern "C" void sub_14176a020() {
  try {
    DAT_1420a4950 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4950);
    ((Setting*)&DAT_1420a4950)->Destroy();
  } catch (...) {
    throw;
  }
}
