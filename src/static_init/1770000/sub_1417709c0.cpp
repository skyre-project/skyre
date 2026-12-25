// name: Setting_fJumpHeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8958 is the setting "fJumpHeightMin")
// sub_1417709c0: stores a vtable into global DAT_1420a8958, dispatches vfunc+0x10 on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8958;

extern "C" void sub_1417709c0() {
  try {
    DAT_1420a8958 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8958);
    ((Setting*)&DAT_1420a8958)->Destroy();
  } catch (...) {
    throw;
  }
}
