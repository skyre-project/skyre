// name: Setting_sAlreadyKnown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af4f8 is the setting "sAlreadyKnown")
// sub_14177c0e0: install SettingT<GameSettingCollection> vftable into global, call getter + vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420af4f8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177c0e0(void) {
  try {
    DAT_1420af4f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af4f8);
    ((Setting*)&DAT_1420af4f8)->Destroy();
  } catch (...) {
    throw;
  }
}
