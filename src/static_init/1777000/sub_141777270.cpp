// name: Setting_fMagicAbsorbVisualTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7c0 is the setting "fMagicAbsorbVisualTimer")
// sub_141777270: init global SettingT<GameSettingCollection> vtable, register it with the collection singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab7c0;

extern "C" void sub_141777270(void) {
  try {
    DAT_1420ab7c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab7c0);
    ((Setting*)&DAT_1420ab7c0)->Destroy();
  } catch (...) {
    throw;
  }
}
