// name: Setting_sRemoveMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd50 is the setting "sRemoveMarker")
// sub_141785f00: init global SettingT<GameSettingCollection> vptr, call virtual +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420acd50[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141785f00(void) {
  try {
    *(void**)DAT_1420acd50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420acd50);
    ((Setting*)DAT_1420acd50)->Destroy();
  } catch (...) {
    throw;
  }
}
