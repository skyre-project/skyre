// name: Setting_fVATSTargetActorZMultFarDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6300 is the setting "fVATSTargetActorZMultFarDist")
// sub_14176b470: init global settings vtable ptr, virtual-dispatch registration on sub_1401499e0() result, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6300;

extern "C" void sub_14176b470(void) {
  try {
    DAT_1420a6300 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a6300);
    ((Setting*)&DAT_1420a6300)->Destroy();
  } catch (...) {
    throw;
  }
}
