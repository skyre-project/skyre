// name: Setting_iCalcLevelAdjustDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bcc0 is the setting "iCalcLevelAdjustDown")
// sub_141749600: set vptr of global GameSettingCollection setting, dispatch via sub_1401499e0 result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_14207bcc0[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141749600() {
  try {
    *(void**)DAT_14207bcc0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207bcc0);
    ((Setting*)DAT_14207bcc0)->Destroy();
  } catch (...) {
    throw;
  }
}
