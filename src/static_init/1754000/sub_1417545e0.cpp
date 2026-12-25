// name: Setting_fPickSpring4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc00 is the setting "fPickSpring4")
// Stores SettingT<GameSettingCollection> vftable into DAT_14209fc00, calls getter and vslot+0x10 dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209fc00[];

extern "C" void sub_1417545e0() {
  try {
    *(void**)DAT_14209fc00 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14209fc00);
    ((Setting*)DAT_14209fc00)->Destroy();
  } catch (...) {
    throw;
  }
}
