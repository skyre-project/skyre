// name: Setting_sItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afee8 is the setting "sItem")
// sub_141780a00: store SettingT<GameSettingCollection> vtable in global, virtual-dispatch via singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afee8;

extern "C" void sub_141780a00() {
  try {
    DAT_1420afee8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afee8);
    ((Setting*)&DAT_1420afee8)->Destroy();
  } catch (...) {
    throw;
  }
}
