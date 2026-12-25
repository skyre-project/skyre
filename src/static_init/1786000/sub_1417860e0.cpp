// name: Setting_sRepairServicesTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3f8 is the setting "sRepairServicesTitle")
// sub_1417860e0: init SettingT<GameSettingCollection> global, vcall +0x10 on singleton, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad3f8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417860e0() {
  try {
    DAT_1420ad3f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad3f8);
    ((Setting*)&DAT_1420ad3f8)->Destroy();
  } catch (...) {
    throw;
  }
}
