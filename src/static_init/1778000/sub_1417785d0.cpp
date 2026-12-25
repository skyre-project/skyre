// name: Setting_fMagicPlayerMinimumInvisibility_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab130 is the setting "fMagicPlayerMinimumInvisibility")
// Registers the static GameSetting object with the GameSettingCollection singleton, then calls its finalizer.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab130[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417785d0() {
  try {
    *(void**)DAT_1420ab130 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ab130);
    ((Setting*)DAT_1420ab130)->Destroy();
  } catch (...) {
    throw;
  }
}
