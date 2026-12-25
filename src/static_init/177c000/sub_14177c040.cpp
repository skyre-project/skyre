// name: Setting_sAllItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad680 is the setting "sAllItems")
// sub_14177c040: store SettingT<GameSettingCollection> vtable in global, virtual-call singleton with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad680;

extern "C" void sub_14177c040() {
  try {
    DAT_1420ad680 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad680);
    ((Setting*)&DAT_1420ad680)->Destroy();
  } catch (...) {
    throw;
  }
}
