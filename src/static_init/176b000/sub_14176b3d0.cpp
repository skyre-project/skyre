// name: Setting_fVATSTargetActorHeightPanMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6318 is the setting "fVATSTargetActorHeightPanMult")
// sub_14176b3d0: stores the GameSettingCollection setting vftable into a global, registers it via vtable slot +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6318;

extern "C" void sub_14176b3d0(void) {
  try {
    DAT_1420a6318 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6318);
    ((Setting*)&DAT_1420a6318)->Destroy();
  } catch (...) {
    throw;
  }
}
