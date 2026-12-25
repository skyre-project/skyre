// name: Setting_fDialogSpeechDelaySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad9b0 is the setting "fDialogSpeechDelaySeconds")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad9b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Installs SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on singleton, then cleanup.
extern "C" void sub_14177a5b0(void) {
  try {
    DAT_1420ad9b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad9b0);
    ((Setting*)&DAT_1420ad9b0)->Destroy();
  } catch (...) {
    throw;
  }
}
