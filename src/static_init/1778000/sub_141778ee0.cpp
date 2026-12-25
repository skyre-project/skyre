// name: Setting_fMagicTelekinesisThrow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab220 is the setting "fMagicTelekinesisThrow")
// Stores a vtable pointer into DAT_1420ab220, dispatches via the returned object's vtable slot 2, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab220;

extern "C" void sub_141778ee0(void) {
  try {
    DAT_1420ab220 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ab220);
    ((Setting*)&DAT_1420ab220)->Destroy();
  } catch (...) {
    throw;
  }
}
