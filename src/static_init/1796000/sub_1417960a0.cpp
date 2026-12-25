// name: Setting_sContinueText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6230 is the setting "sContinueText")
// sub_1417960a0: store SettingT<GameSettingCollection> vtable into global, call getter, virtual call with global, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b6230;

extern "C" void sub_1417960a0() {
  try {
    DAT_1420b6230 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b6230);
    ((Setting*)&DAT_1420b6230)->Destroy();
  } catch (...) {
    throw;
  }
}
