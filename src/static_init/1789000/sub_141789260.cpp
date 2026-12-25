// name: Setting_fExpressionStrengthAdd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0310 is the setting "fExpressionStrengthAdd")
// sub_141789260: init global settings vtable slot, dispatch vfunc+0x10 on singleton, then call sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420b0310;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141789260(void) {
  try {
    DAT_1420b0310 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0310);
    ((Setting*)&DAT_1420b0310)->Destroy();
  } catch (...) {
    throw;
  }
}
