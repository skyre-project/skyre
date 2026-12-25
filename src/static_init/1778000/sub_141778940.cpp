// name: Setting_fMagicTelekinesisBaseDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab370 is the setting "fMagicTelekinesisBaseDistance")
// Installs SettingT<GameSettingCollection> vtable into global, virtual-dispatches slot 0x10 on singleton, then releases.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab370;

extern "C" void sub_141778940(void) {
  try {
    DAT_1420ab370 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ab370);
    ((Setting*)&DAT_1420ab370)->Destroy();
  } catch (...) {
    throw;
  }
}
