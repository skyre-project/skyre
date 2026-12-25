// name: Setting_fOverShoulderRangedMountedPosX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ba358 is the setting "fOverShoulderRangedMountedPosX")
// sub_1417a3a40: sets DAT_1420ba358 to a vtable, invokes vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ba358;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a3a40() {
  try {
    DAT_1420ba358 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ba358);
    ((Setting*)&DAT_1420ba358)->Destroy();
  } catch (...) {
    throw;
  }
}
