// name: Setting_fPickSpring5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fc18 is the setting "fPickSpring5")
// sub_141754630: store SettingT<GameSettingCollection> vtable into global, dispatch vfunc+0x10 on sub_1401499e0() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fc18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754630() {
  try {
    DAT_14209fc18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209fc18);
    ((Setting*)&DAT_14209fc18)->Destroy();
  } catch (...) {
    throw;
  }
}
