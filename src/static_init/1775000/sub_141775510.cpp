// name: Setting_iClassCharactergenClass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a80 is the setting "iClassCharactergenClass")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9a80[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// SettingT<GameSettingCollection> static-init thunk: install vftable, register via getter and release.
extern "C" void sub_141775510() {
  try {
    *(void**)DAT_1420a9a80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a9a80);
    ((Setting*)DAT_1420a9a80)->Destroy();
  } catch (...) {
    throw;
  }
}
