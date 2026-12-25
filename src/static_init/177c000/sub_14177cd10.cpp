// name: Setting_sCantChangeResolution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace10 is the setting "sCantChangeResolution")
// sub_14177cd10: store vtable into global, virtual-call via sub_1401499e0 result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ace10;

extern "C" void sub_14177cd10(void) {
  try {
    DAT_1420ace10 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ace10);
    ((Setting*)&DAT_1420ace10)->Destroy();
  } catch (...) {
    throw;
  }
}
