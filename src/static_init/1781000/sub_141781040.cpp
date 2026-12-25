// name: Setting_sLearningEnchantments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420affc0 is the setting "sLearningEnchantments")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420affc0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_141781040(void) {
  try {
    DAT_1420affc0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420affc0);
    ((Setting*)&DAT_1420affc0)->Destroy();
  } catch (...) {
    throw;
  }
}
