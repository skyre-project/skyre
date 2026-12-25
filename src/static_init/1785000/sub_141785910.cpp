// name: Setting_sRSMNoseTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ade90 is the setting "sRSMNoseTypes")
// sub_141785910: init global Setting vtable slot, virtual call on sub_1401499e0() result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ade90;

extern "C" void sub_141785910() {
  try {
    Setting_sRSMNoseTypes = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_sRSMNoseTypes);
    ((Setting*)&Setting_sRSMNoseTypes)->Destroy();
  } catch (...) {
    throw;
  }
}
