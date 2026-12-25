// name: Setting_sContainerItemsTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad560 is the setting "sContainerItemsTitle")
// Stores SettingT vftable into DAT_1420ad560, virtual-calls the singleton's +0x10 slot with it, then calls the dtor-like sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad560;

extern "C" void sub_14177da80() {
  try {
    DAT_1420ad560 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad560);
    ((Setting*)&DAT_1420ad560)->Destroy();
  } catch (...) {
    throw;
  }
}
