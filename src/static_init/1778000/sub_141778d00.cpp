// name: Setting_fMagicTelekinesisMoveAccelerate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1d8 is the setting "fMagicTelekinesisMoveAccelerate")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab1d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
// sub_141778d00: install GameSettingCollection vtable into global, query singleton, dispatch vfunc+0x10, finalize.
extern "C" void sub_141778d00(void) {
  try {
    DAT_1420ab1d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab1d8);
    ((Setting*)&DAT_1420ab1d8)->Destroy();
  } catch (...) {
    throw;
  }
}
