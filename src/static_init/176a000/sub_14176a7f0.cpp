// name: Setting_fVATSGrenadeSuccessMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5718 is the setting "fVATSGrenadeSuccessMaxDistance")
// sub_14176a7f0: store vtable into global setting object, virtual-register it on the GameSettingCollection, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5718;

extern "C" void sub_14176a7f0() {
  try {
    DAT_1420a5718 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5718);
    ((Setting*)&DAT_1420a5718)->Destroy();
  } catch (...) {
    throw;
  }
}
