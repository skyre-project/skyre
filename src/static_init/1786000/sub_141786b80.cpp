// name: Setting_sSaveGameCorruptMenuMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3f0 is the setting "sSaveGameCorruptMenuMessage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ac3f0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141786b80() {
  try {
    DAT_1420ac3f0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac3f0);
    ((Setting*)&DAT_1420ac3f0)->Destroy();
  } catch (...) {
    throw;
  }
}
