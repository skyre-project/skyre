// name: Setting_fMagicTelekinesiDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab310 is the setting "fMagicTelekinesiDistanceMult")
// Init GameSettingCollection setting global (vtable store, virtual register at +0x10, then sub_140fc2320).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab310;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417788f0(void) {
  try {
    DAT_1420ab310 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab310);
    ((Setting*)&DAT_1420ab310)->Destroy();
  } catch (...) {
    throw;
  }
}
