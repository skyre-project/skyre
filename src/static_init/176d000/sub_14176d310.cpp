// name: Setting_iMessTorsoExplodeChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c30 is the setting "iMessTorsoExplodeChance")
// sub_14176d310: set GameSettingCollection setting vtbl on global, virtual-call +0x10 on singleton, then sub_140fc2320 on global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a6c30[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176d310() {
  try {
    *(void**)DAT_1420a6c30 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6c30);
    ((Setting*)DAT_1420a6c30)->Destroy();
  } catch (...) {
    throw;
  }
}
