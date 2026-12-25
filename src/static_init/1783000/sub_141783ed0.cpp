// name: Setting_sPlayerDisarmedMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee68 is the setting "sPlayerDisarmedMessage")
// sub_141783ed0: store SettingT vtable into global, call getter, dispatch vslot 0x10 with global address, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aee68;

extern "C" void sub_141783ed0() {
  try {
    DAT_1420aee68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aee68);
    ((Setting*)&DAT_1420aee68)->Destroy();
  } catch (...) {
    throw;
  }
}
