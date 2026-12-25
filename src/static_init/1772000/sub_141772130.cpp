// name: Setting_fPersBoastConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a81f0 is the setting "fPersBoastConf")
// sub_141772130: store SettingT<GameSettingCollection> vftable into global, call getter, vcall +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a81f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141772130() {
  try {
    DAT_1420a81f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a81f0);
    ((Setting*)&DAT_1420a81f0)->Destroy();
  } catch (...) {
    throw;
  }
}
