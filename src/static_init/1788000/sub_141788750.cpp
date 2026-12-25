// name: Setting_sVATSMessageLowAP_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad938 is the setting "sVATSMessageLowAP")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad938;
extern "C" void sub_141788750() {
  try {
    DAT_1420ad938 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ad938);
    ((Setting*)&DAT_1420ad938)->Destroy();
  } catch (...) {
    throw;
  }
}
