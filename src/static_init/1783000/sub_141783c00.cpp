// name: Setting_sPCRelationshipNegativeChangeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9a8 is the setting "sPCRelationshipNegativeChangeText")
// sub_141783c00: install SettingT<GameSettingCollection> vtable into global, fetch collection, virtual +0x10 dispatch, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420af9a8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141783c00() {
  try {
    DAT_1420af9a8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420af9a8);
    ((Setting*)&DAT_1420af9a8)->Destroy();
  } catch (...) {
    throw;
  }
}
