// name: Setting_fMagicLightSideOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab190 is the setting "fMagicLightSideOffset")
// sub_1417784e0: set global setting vtable, call virtual on factory result with &global, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420ab190;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417784e0(void) {
  try {
    DAT_1420ab190 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ab190);
    ((Setting*)&DAT_1420ab190)->Destroy();
  } catch (...) {
    throw;
  }
}
