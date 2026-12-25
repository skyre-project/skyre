// name: Setting_sRSMHead_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae220 is the setting "sRSMHead")
// sub_1417853c0: init global SettingT vptr, call getter, vslot+0x10 register, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ae220[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417853c0() {
  try {
    *(void**)DAT_1420ae220 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420ae220);
    ((Setting*)DAT_1420ae220)->Destroy();
  } catch (...) {
    throw;
  }
}
