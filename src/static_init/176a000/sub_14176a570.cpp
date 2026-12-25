// name: Setting_fVATSDestructibleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ae8 is the setting "fVATSDestructibleMult")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter, virtual +0x10 dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7ae8;

extern "C" void sub_14176a570(void) {
  try {
    DAT_1420a7ae8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7ae8);
    ((Setting*)&DAT_1420a7ae8)->Destroy();
  } catch (...) {
    throw;
  }
}
