// name: Setting_sCursorFilename_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abc40 is the setting "sCursorFilename")
// sub_14177dfd0: static init thunk; sets global setting vtable, registers via virtual call, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abc40;

extern "C" void sub_14177dfd0() {
  try {
    DAT_1420abc40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abc40);
    ((Setting*)&DAT_1420abc40)->Destroy();
  } catch (...) {
    throw;
  }
}
