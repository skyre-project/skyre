// name: Setting_fActionPointsCrouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b30 is the setting "fActionPointsCrouch")
// sub_14178a720: init global GameSettingCollection setting vtable, dispatch slot+0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0b30;

extern "C" void sub_14178a720() {
  try {
    DAT_1420b0b30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0b30);
    ((Setting*)&DAT_1420b0b30)->Destroy();
  } catch (...) {
    throw;
  }
}
