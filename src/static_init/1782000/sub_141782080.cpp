// name: Setting_sMiscUnknownEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc00 is the setting "sMiscUnknownEffect")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420acc00;

extern "C" void sub_141782080() {
  try {
    DAT_1420acc00 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acc00);
    ((Setting*)&DAT_1420acc00)->Destroy();
  } catch (...) {
    throw;
  }
}
