// name: Setting_fBowZoomStaminaDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b98 is the setting "fBowZoomStaminaDrainMult")
// sub_14176e2b0: sets the GameSettingCollection setting global's vtable, registers it via the collection's vslot +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8b98;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176e2b0() {
  try {
    DAT_1420a8b98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8b98);
    ((Setting*)&DAT_1420a8b98)->Destroy();
  } catch (...) {
    throw;
  }
}
