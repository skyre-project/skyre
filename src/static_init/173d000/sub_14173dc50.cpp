// name: Setting_iMaxAttachedArrows_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077088 is the setting "iMaxAttachedArrows")
// sub_14173dc50: sets DAT_142077088 to a vftable, calls the settings getter, dispatches slot +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_142077088;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173dc50() {
  try {
    DAT_142077088 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077088);
    ((Setting*)&DAT_142077088)->Destroy();
  } catch (...) {
    throw;
  }
}
